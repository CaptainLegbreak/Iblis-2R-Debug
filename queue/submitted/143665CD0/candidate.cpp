// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143695350_1;
struct Object_143695350_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

int sub_0000000143666420(void*, void*, void*);   // 0x0000000143666420
void sub_0000000143672AB0(void*, void*);   // 0x0000000143672AB0
bool sub_0000000143672C50(void*);   // 0x0000000143672C50
int sub_0000000143695350(Object_143695350_1*, void*, void*, void*, long long*);   // 0x0000000143695350

// 0x0000000143665CD0
int sub_0000000143665CD0(Object_143695350_1* pArg1, void* pArg2, void* pArg3, void** pArg4)
{
    void* pLocal1 = nullptr;
    if (sub_0000000143672C50(pArg1))
        return 93;
    void* pLocal2;
    int nLocal3 = sub_0000000143666420(pArg1, &pLocal2, &pLocal1);
    if (nLocal3 != 0)
        return nLocal3;
    if (!pArg1->p18)
        sub_0000000143672AB0(pArg1, pLocal1);
    *pArg4 = nullptr;
    void* pLocal4;
    nLocal3 = sub_0000000143695350(pArg1, pLocal2, pArg2, pArg3, (long long*)(&pLocal4));
    if (pLocal4 == (void*)-1)
        return 55;
    if (nLocal3 == 0 && !pLocal4)
        return 81;
    *pArg4 = pLocal4;
    return nLocal3;
}
