
#ifndef MGCWPP_RK_MPP_BUFFER_GROUP_H_INCLUDED
#define MGCWPP_RK_MPP_BUFFER_GROUP_H_INCLUDED

extern "C" {
#include <mpp_buffer.h>
}

#include <utility>

namespace mgcwpp {
namespace rk {
namespace mpp {

struct buffer_group
{
    buffer_group() noexcept : native_(nullptr) {}
    
    buffer_group(buffer_group&& _other) noexcept 
        : native_(_other.native_) 
    {
        _other.native_ = nullptr;
    }

    ~buffer_group() {
        if (native_) {
            mpp_buffer_group_put(native_);
        }
    }

    buffer_group& operator=(buffer_group&& _other) noexcept {
        if (this != &_other) {
            std::swap(native_, _other.native_);
        }
        return *this;
    }

    MppBufferGroup native_handle() const noexcept {
        return native_;
    }

    MppBufferGroup native_handle() noexcept {
        return native_;
    }

    static buffer_group take(MppBufferGroup _group) 
    {
        buffer_group bg;
        bg.native_ = _group;
        return bg;
    }

private:
    MppBufferGroup native_;
};

}
}
}

#endif // !MGCWPP_RK_MPP_BUFFER_GROUP_H_INCLUDED
