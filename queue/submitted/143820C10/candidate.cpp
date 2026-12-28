// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143828140;
struct Object_143820C10_1;
struct alignas(16) M128A
{
    unsigned long long Low;
    long long High;
};
struct alignas(16) CONTEXT
{
    unsigned long long P1Home, P2Home, P3Home, P4Home, P5Home, P6Home;
    unsigned int ContextFlags;
    unsigned int MxCsr;
    unsigned short SegCs, SegDs, SegEs, SegFs, SegGs, SegSs;
    unsigned int EFlags;
    unsigned long long Dr0, Dr1, Dr2, Dr3, Dr6, Dr7;
    unsigned long long Rax, Rcx, Rdx, Rbx, Rsp, Rbp, Rsi, Rdi, R8, R9, R10, R11, R12, R13, R14, R15;
    unsigned long long Rip;
    unsigned short ControlWord, StatusWord;
    unsigned char TagWord, Reserved1;
    unsigned short ErrorOpcode;
    unsigned int ErrorOffset;
    unsigned short ErrorSelector, Reserved2;
    unsigned int DataOffset;
    unsigned short DataSelector, Reserved3;
    unsigned int MxCsr2, MxCsr_Mask;
    M128A FloatRegisters[8];
    M128A XmmRegisters[16];
    unsigned char Reserved4[96];
    M128A VectorRegister[26];
    unsigned long long VectorControl, DebugControl, LastBranchToRip, LastBranchFromRip, LastExceptionToRip, LastExceptionFromRip;
};
struct Xmm_143820C10
{
    unsigned int n00, n04, n08, n0C;
};
struct Object_143820C10_1
{
    unsigned char n00;
};

int sub_0000000142074940(void*, void*, void*, void*, ...);   // 0x0000000142074940
// iblis: differs it takes any number of arguments after these
unsigned char sub_0000000143828140(int, Object_143828140*);   // 0x0000000143828140

namespace crashy { void LogThreadRegisters(int nArg1, void* pArg2, void* pArg3); }

// 0x0000000143820C10
void crashy::LogThreadRegisters(int nArg1, void* pArg2, void* pArg3)
{
    CONTEXT tLocal1;
    if (!sub_0000000143828140(nArg1, (Object_143828140*)(&tLocal1)))
    {
        return;
    }
    unsigned long long nLocal2 = 0;
    char aLocal3[1024];
    if ((tLocal1.ContextFlags & 0x100002) == 0x100002)
    {
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%016llx", (void*)"RAX", tLocal1.Rax);
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%016llx", (void*)"RBX", tLocal1.Rbx);
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%016llx", (void*)"RCX", tLocal1.Rcx);
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%016llx", (void*)"RDX", tLocal1.Rdx);
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"\n");
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%016llx", (void*)"RBP", tLocal1.Rbp);
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%016llx", (void*)"RSI", tLocal1.Rsi);
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%016llx", (void*)"RDI", tLocal1.Rdi);
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%016llx", (void*)"R8", tLocal1.R8);
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"\n");
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%016llx", (void*)"R9", tLocal1.R9);
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%016llx", (void*)"R10", tLocal1.R10);
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%016llx", (void*)"R11", tLocal1.R11);
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%016llx", (void*)"R12", tLocal1.R12);
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"\n");
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%016llx", (void*)"R13", tLocal1.R13);
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%016llx", (void*)"R14", tLocal1.R14);
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%016llx", (void*)"R15", tLocal1.R15);
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"\n");
        ((void (*)(void*, void*))pArg2)(pArg3, aLocal3);
        nLocal2 = 0;
    }
    if ((tLocal1.ContextFlags & 0x100001) == 0x100001)
    {
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%016llx", (void*)"RSP", tLocal1.Rsp);
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%016llx", (void*)"RIP", tLocal1.Rip);
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%08lx", (void*)"FLG", tLocal1.EFlags);
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"\n");
        nLocal2 += (long long)sub_0000000142074940(&((Object_143820C10_1*)(&aLocal3[nLocal2]))->n00, (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%08x", (void*)"CS", tLocal1.SegCs);
        nLocal2 += (long long)sub_0000000142074940(&((Object_143820C10_1*)(&aLocal3[nLocal2]))->n00, (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%08x", (void*)"SS", tLocal1.SegSs);
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"\n\n");
        ((void (*)(void*, void*))pArg2)(pArg3, aLocal3);
        nLocal2 = 0;
    }
    if ((tLocal1.ContextFlags & 0x100004) == 0x100004)
    {
        nLocal2 += (long long)sub_0000000142074940(&((Object_143820C10_1*)(&aLocal3[nLocal2]))->n00, (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%08x", (void*)"DS", tLocal1.SegDs);
        nLocal2 += (long long)sub_0000000142074940(&((Object_143820C10_1*)(&aLocal3[nLocal2]))->n00, (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%08x", (void*)"ES", tLocal1.SegEs);
        nLocal2 += (long long)sub_0000000142074940(&((Object_143820C10_1*)(&aLocal3[nLocal2]))->n00, (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%08x", (void*)"FS", tLocal1.SegFs);
        nLocal2 += (long long)sub_0000000142074940(&((Object_143820C10_1*)(&aLocal3[nLocal2]))->n00, (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%08x", (void*)"GS", tLocal1.SegGs);
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"\n\n");
        ((void (*)(void*, void*))pArg2)(pArg3, aLocal3);
        nLocal2 = 0;
    }
    if ((tLocal1.ContextFlags & 0x100008) == 0x100008)
    {
        unsigned int nLocal4 = 0;
        while (nLocal4 < 16)
        {
            unsigned int nLocal5 = 0;
            for (; nLocal5 < 2 && nLocal4 < 16; ++nLocal5, ++nLocal4)
            {
                alignas(16) Xmm_143820C10 tLocal7 = *(Xmm_143820C10*)&tLocal1.XmmRegisters[nLocal4];
                char aLocal8[16];
                sub_0000000142074940(aLocal8, (void*)8, (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"XMM%u", nLocal4);
                nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%08lx 0x%08lx 0x%08lx 0x%08lx", aLocal8, tLocal7.n00, tLocal7.n04, tLocal7.n08, tLocal7.n0C);
            }
            nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"\n");
            ((void (*)(void*, void*))pArg2)(pArg3, aLocal3);
            nLocal2 = 0;
        }
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"%6s:0x%08lx", (void*)"MXCSR", tLocal1.MxCsr2);
        nLocal2 += (long long)sub_0000000142074940(&aLocal3[nLocal2], (void*)(0x400 - nLocal2), (void*)0xFFFFFFFFFFFFFFFFULL, (void*)"\n");
        ((void (*)(void*, void*))pArg2)(pArg3, aLocal3);
        nLocal2 = 0;
    }
}
