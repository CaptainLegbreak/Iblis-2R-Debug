// A thread entry: runs the object's second virtual (+0x08), ends the thread with code 0 (0x1412F1740) and
// returns 0.

struct sub_000000014395F610_Runnable
{
    virtual void vf00();
    virtual void Run();
};

void sub_0000000143AF77F0(unsigned int nExitCode);   // 0x0000000143AF77F0

// 0x000000014395F610
unsigned int sub_000000014395F610(sub_000000014395F610_Runnable* pRunnable)
{
    pRunnable->Run();
    sub_0000000143AF77F0(0);
    return 0;
}
