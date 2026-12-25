// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CE6400;

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
bool sub_0000000143CE6320(void*);   // 0x0000000143CE6320
bool sub_0000000143CE6400(Object_143CE6400*);   // 0x0000000143CE6400
bool sub_00000001453E0200(void*);   // 0x00000001453E0200
bool sub_00000001453E02F0(void*);   // 0x00000001453E02F0
void* sub_00000001453E0D10(void*);   // 0x00000001453E0D10
void sub_00000001456DE850(void*, void*, int);   // 0x00000001456DE850
void sub_00000001456E0F50(int, unsigned char, void*);   // 0x00000001456E0F50

// 0x00000001453DC4D0
void sub_00000001453DC4D0(Object_143CE6400* pArg1, void* pArg2)
{
    if (sub_00000001453E0200(pArg1))
        sub_00000001456E0F50(1, sub_0000000143CE6320(pArg1), pArg2);
    if (sub_00000001453E02F0(pArg1))
        sub_00000001456E0F50(2, sub_0000000143CE6400(pArg1), pArg2);
    int nLocal1 = (int)sub_000000014033EFC0(sub_00000001453E0D10(pArg1));
    void* pLocal2 = sub_0000000140362620(sub_00000001453E0D10(pArg1));
    sub_00000001456DE850(pArg2, pLocal2, nLocal1);
}
