// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DBB70;
struct Object_1433DDD10;

char sub_00000001433D7D90(int);   // 0x00000001433D7D90
void sub_00000001433D9110(void*);   // 0x00000001433D9110
void* sub_00000001433D9820(void*, int);   // 0x00000001433D9820
void sub_00000001433D98A0(void*, int);   // 0x00000001433D98A0
void sub_00000001433DBB70(Object_1433DBB70*);   // 0x00000001433DBB70
void* sub_00000001433DDAC0(void*);   // 0x00000001433DDAC0
int sub_00000001433DDD10(Object_1433DDD10*);   // 0x00000001433DDD10
int sub_00000001433DDFF0(void*);   // 0x00000001433DDFF0
void* sub_0000000143408960(void*, int, void*, void*, int, int, void*, void*);   // 0x0000000143408960

// 0x00000001433DA870
void* sub_00000001433DA870(Object_1433DBB70* pArg1, void* pArg2)
{
    sub_00000001433DBB70(pArg1);
    int nLocal1 = sub_00000001433DDFF0(pArg2);
    void* pLocal2 = sub_00000001433D9820(pArg1, nLocal1 <= 27 ? 27 : nLocal1 + 1);
    int nLocal3 = 0;
    void* pLocal4 = sub_00000001433DDAC0(pArg2);
    int nLocal5 = sub_00000001433DDD10((Object_1433DDD10*)pArg1);
    int nLocal6;
    sub_0000000143408960(pLocal2, nLocal5, &nLocal6, pLocal4, nLocal1, 0xFFFD, nullptr, &nLocal3);
    sub_00000001433D98A0(pArg1, nLocal6);
    if (sub_00000001433D7D90(nLocal3))
        sub_00000001433D9110(pArg1);
    return pArg1;
}
