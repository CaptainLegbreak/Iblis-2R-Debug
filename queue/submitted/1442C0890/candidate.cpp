// iblis: lang:c
typedef unsigned short wchar_t;
#define NULL ((void*)0)
typedef struct { char mutex_[0x28]; char condition_[8]; void* thread_; } VPxWorkerImpl;
typedef struct { VPxWorkerImpl* impl_; int status_; void* a10[3]; int had_error; } VPxWorker;
void* vpx_calloc(size_t num, size_t size);   // 0x00000001442BA5D0
// iblis: differs the types it is used with here
void vpx_free(void* memblk);   // 0x00000001442BA720
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
// iblis: differs the types it is used with here
int sub_00000001442C02C0(void*, void*, void*, void*);   // 0x00000001442C02C0
int sub_00000001442C03A0(void*, void*);   // 0x00000001442C03A0
int sub_00000001442C03D0(void*);   // 0x00000001442C03D0
int sub_00000001442C0400(void*);   // 0x00000001442C0400
int sub_00000001442C0430(void*);   // 0x00000001442C0430
int sub_00000001442C0460(void*);   // 0x00000001442C0460
int sub_00000001442C04A0(void*, void*);   // 0x00000001442C04A0
int sub_00000001442C0670(void*);   // 0x00000001442C0670
// iblis: differs the types it is used with here
int sub_00000001442C0820(VPxWorker*);   // 0x00000001442C0820
// iblis: differs the types it is used with here
extern char g_0000000149CAA180[];   // 0x0000000149CAA180
extern char g_0000000149CAA210[];   // 0x0000000149CAA210
#define OK 1
// 0x00000001442C0890
int sub_00000001442C0890(VPxWorker* const worker)
{
    int ok = 1;
    worker->had_error = 0;
    if (worker->status_ < OK) {
        worker->impl_ = (VPxWorkerImpl*)vpx_calloc(1, sizeof(*worker->impl_));
        if (worker->impl_ == NULL) {
            return 0;
        }
        if (sub_00000001442C03A0(&worker->impl_->mutex_, NULL)) {
            goto Error;
        }
        if (sub_00000001442C04A0(&worker->impl_->condition_, NULL)) {
            sub_00000001442C0430(&worker->impl_->mutex_);
            goto Error;
        }
        sub_00000001442C03D0(&worker->impl_->mutex_);
        ok = !sub_00000001442C02C0(&worker->impl_->thread_, NULL, sub_00000001442C0670, worker);
        if (ok) worker->status_ = OK;
        sub_00000001442C0400(&worker->impl_->mutex_);
        if (!ok) {
            sub_00000001442C0430(&worker->impl_->mutex_);
            sub_00000001442C0460(&worker->impl_->condition_);
        Error:
            vpx_free(worker->impl_);
            worker->impl_ = NULL;
            return 0;
        }
    } else if (worker->status_ > OK) {
        ok = sub_00000001442C0820(worker);
    }
    (void)((!!(!ok || (worker->status_ == OK))) || (_wassert((const wchar_t*)g_0000000149CAA210, (const wchar_t*)g_0000000149CAA180, 126), 0));
    return ok;
}
