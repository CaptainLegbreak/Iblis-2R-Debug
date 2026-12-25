// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A448A0;
struct Object_140C08450;
struct UNIT;
struct Object_140C08450
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

extern char g_0000000145D19124[];   // 0x0000000145D19124
void sub_0000000140A3F2E0(void*);   // 0x0000000140A3F2E0
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140A448A0(UNIT*, Object_140A448A0*);   // 0x0000000140A448A0
void* sub_0000000140A44A90(UNIT*);   // 0x0000000140A44A90
void sub_0000000140A44B70(UNIT*, void*, int);   // 0x0000000140A44B70
void* sub_0000000140A5FCF0(void*, void*);   // 0x0000000140A5FCF0
int sub_0000000140C083A0(void*, void*);   // 0x0000000140C083A0
void sub_0000000140C14850(void*);   // 0x0000000140C14850

// 0x0000000140C08450
void sub_0000000140C08450(void* pArg1, Object_140C08450* pArg2, UNIT* pArg3)
{
    if (0)
        sub_0000000140C14850(&pArg1);
    int nLocal1 = pArg2 ? sub_0000000140C083A0(pArg2->p10, pArg3) : -1;
    if (nLocal1 >= 0 && nLocal1 < 8)
    {
        int nLocal2;
        void* pLocal3 = &nLocal2;
        sub_0000000140A448A0(pArg3, (Object_140A448A0*)sub_0000000140A5FCF0(pLocal3, g_0000000145D19124));
        void** pLocal4 = (void**)sub_0000000140A44A90(pArg3);
        pLocal4[0] = pLocal4[nLocal1];
        for (int nLocal5 = 1; nLocal5 < 8; ++nLocal5)
        {
            sub_0000000140A44B70(pArg3, (void*)0xFFFFFFFF, nLocal5);
        }
        sub_0000000140A40250(pArg3, 0x20000000, 1);
        return;
    }
    sub_0000000140A3F2E0(pArg3);
}
