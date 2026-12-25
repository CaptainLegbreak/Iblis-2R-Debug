// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001457D5AA0(void*, void*, void*, void*);   // 0x00000001457D5AA0
void* sub_00000001457DB030(void*, void*);   // 0x00000001457DB030
void* sub_00000001457DBC80(void*, void*);   // 0x00000001457DBC80

// 0x00000001457D50F0
bool sub_00000001457D50F0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    void* pLocal2 = *(void**)sub_00000001457DBC80(pArg2, &pLocal1);
    void* pLocal3 = pLocal2;
    void* pLocal4 = pLocal3;
    void* pLocal5;
    void* pLocal6 = *(void**)sub_00000001457DB030(pArg2, &pLocal5);
    void* pLocal7 = pLocal6;
    void* pLocal8 = pLocal7;
    void* pLocal9;
    void* pLocal10 = *(void**)sub_00000001457DBC80(pArg1, &pLocal9);
    void* pLocal11 = pLocal10;
    void* pLocal12 = pLocal11;
    void* pLocal13;
    void* pLocal14 = *(void**)sub_00000001457DB030(pArg1, &pLocal13);
    void* pLocal15 = pLocal14;
    void* pLocal16 = pLocal15;
    return sub_00000001457D5AA0(pLocal16, pLocal12, pLocal8, pLocal4);
}
