// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record1403C3FE0Strc;
struct Object_143FABAF0;
struct Object_143FABAF0
{
    void* p00;                              // 0x00
    D2Record1403C3FE0Strc* p08;             // 0x08
};

bool sub_000000014046DB60(void*, D2Record1403C3FE0Strc*);   // 0x000000014046DB60
bool sub_0000000140641FB0(void*, void*, void*);   // 0x0000000140641FB0
bool sub_0000000140642710(void*, unsigned char);   // 0x0000000140642710
void sub_0000000143FAB5A0(void*, void*);   // 0x0000000143FAB5A0

// 0x0000000143FABAF0
bool sub_0000000143FABAF0(Object_143FABAF0* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140642710(pArg3, 1))
        return false;
    void* pLocal1 = pArg1->p00;
    if (sub_0000000140641FB0(pLocal1, pArg2, pArg3))
    {
        sub_0000000143FAB5A0(pArg1, pArg3);
        return sub_000000014046DB60(pArg2, pArg1->p08);
    }
    else
        return false;
}
