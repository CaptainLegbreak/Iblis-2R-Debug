// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408F6F40;
struct Object_1408F87B0;
struct Object_1408F6F40
{
    void* _unk0x00[4];
};

void sub_00000001408F7380(int, void*);   // 0x00000001408F7380
void sub_00000001408F7BA0(void*, void*);   // 0x00000001408F7BA0
void* sub_00000001408F84E0(void*);   // 0x00000001408F84E0
void sub_00000001408F86B0(void*);   // 0x00000001408F86B0
void* sub_00000001408F87B0(Object_1408F87B0*, unsigned long long);   // 0x00000001408F87B0
void sub_00000001408F9670(void*, void*);   // 0x00000001408F9670
void* sub_00000001408F9D10(void*);   // 0x00000001408F9D10
int sub_0000000141A0F640(void*, void*);   // 0x0000000141A0F640

// 0x00000001408F6F40
void sub_00000001408F6F40(void** pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001408F9D10(pArg2);
    Object_1408F6F40 tLocal2;
    sub_00000001408F84E0(&tLocal2);
    sub_00000001408F9670(&tLocal2, pLocal1);
    sub_00000001408F7BA0(pArg2, &tLocal2);
    void* pLocal3 = sub_00000001408F87B0((Object_1408F87B0*)(&tLocal2), 0);
    void* pLocal4 = *pArg1;
    int nLocal5 = sub_0000000141A0F640(pLocal4, pLocal3);
    if (nLocal5 != 0)
        sub_00000001408F7380(nLocal5, (void*)"RegisterCommand");
    sub_00000001408F86B0(&tLocal2);
}
