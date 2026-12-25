// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149E89FB0[];   // 0x0000000149E89FB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403B6430(void*, void*);   // 0x00000001403B6430
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void sub_00000001403B8B90(void*, ...);   // 0x00000001403B8B90
unsigned long long sub_00000001406014D0(void*, void*, int, int);   // 0x00000001406014D0
// iblis: differs eight bytes of the result are used here
int sub_0000000140601990(void*, unsigned char);   // 0x0000000140601990
void* sub_00000001406C2E60(void*);   // 0x00000001406C2E60
void* sub_00000001406C2F30(void*);   // 0x00000001406C2F30
void* sub_00000001406C3310(void*, void*);   // 0x00000001406C3310

// 0x00000001406C0BB0
void sub_00000001406C0BB0(void* pArg1)
{
    for (void** pLocal1 = (void**)sub_00000001406C2E60(g_0000000149E89FB0); (void*)pLocal1 != (void*)sub_00000001406C2F30(g_0000000149E89FB0); ++pLocal1)
    {
        if (!sub_0000000140601990(*pLocal1, 0))
        {
            void** pLocal2 = pLocal1;
            --pLocal1;
            sub_00000001406C3310(g_0000000149E89FB0, pLocal2);
        }
    }
    for (long long nLocal3 = 1; (unsigned long long)nLocal3 < (unsigned long long)sub_00000001403B8000(pArg1); ++nLocal3)
    {
        void* pLocal4;
        if (!(pLocal4 = (void*)sub_00000001406014D0(sub_000000014033DC20(sub_00000001403B6430(pArg1, (void*)nLocal3)), nullptr, 0, 1)))
            sub_00000001403B8B90((void*)"Unknown sound: %s", sub_000000014033DC20(sub_00000001403B6430(pArg1, (void*)nLocal3)));
    }
}
