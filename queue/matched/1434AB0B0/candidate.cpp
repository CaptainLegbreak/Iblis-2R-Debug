// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434AB0B0;
struct Object_1434AB0B0
{
    char _unk0x00[0x40];
};

void sub_00000001433D9110(void*);   // 0x00000001433D9110
void* sub_00000001433DA0F0(void*, void*, int, int);   // 0x00000001433DA0F0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_00000001433DDA00(void*, void*);   // 0x00000001433DDA00
void* sub_00000001434253A0(void*);   // 0x00000001434253A0
char sub_00000001434AB910(void*);   // 0x00000001434AB910

// 0x00000001434AB0B0
void* sub_00000001434AB0B0(void* pArg1, void* pArg2)
{
    if (sub_00000001434AB910(pArg1))
        sub_00000001433D9110(pArg2);
    else
    {
        Object_1434AB0B0 tLocal1;
        sub_00000001433DDA00(pArg2, sub_00000001433DA0F0(&tLocal1, sub_00000001434253A0(pArg1), -1, 0));
        sub_00000001433DA3A0(&tLocal1);
    }
    return pArg2;
}
