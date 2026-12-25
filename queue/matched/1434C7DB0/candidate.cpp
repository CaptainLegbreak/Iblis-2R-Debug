// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434C7DB0;
struct Object_1434C7DB0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_00000001433D7CE0(void*);   // 0x00000001433D7CE0
char sub_00000001434C7C70(int);   // 0x00000001434C7C70
char sub_00000001434C7CA0(int);   // 0x00000001434C7CA0
int sub_00000001434CA440(void*);   // 0x00000001434CA440
void sub_00000001434CA470(void*, void*);   // 0x00000001434CA470
void* sub_0000000145343770(void*, void*, void*, int, void*);   // 0x0000000145343770
void* sub_00000001453439F0(void*, void*);   // 0x00000001453439F0

// 0x00000001434C7DB0
void sub_00000001434C7DB0(Object_1434C7DB0* pArg1, int nArg2, int* pArg3)
{
    if (sub_00000001434C7CA0(*pArg3))
        return;
    pArg1->p08 = sub_0000000145343770((void*)sub_00000001434CA440, (void*)sub_00000001434CA470, nullptr, nArg2, pArg3);
    if (sub_00000001434C7C70(*pArg3))
    {
        if (!pArg1->p08)
        {
            *pArg3 = 7;
            return;
        }
        sub_00000001453439F0(pArg1->p08, (void*)sub_00000001433D7CE0);
    }
}
