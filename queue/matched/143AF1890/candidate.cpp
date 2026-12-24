extern "C" long _InterlockedExchange(long volatile* pTarget, long nValue);
#pragma intrinsic(_InterlockedExchange)

extern int g_000000014B0EB9C8;   // 0x000000014B0EB9C8

// 0x0000000143AF1890
long sub_0000000143AF1890()
{
    return _InterlockedExchange((volatile long*)&g_000000014B0EB9C8, 1);
}
