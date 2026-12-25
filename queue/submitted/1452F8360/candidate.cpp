// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452F8360;
struct Object_1452F89C0;
struct Object_1452F89C0_1;
struct Object_1452F8360
{
    char _unk0x00[0x88];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_00000001452F7DB0(void*, void*);   // 0x00000001452F7DB0
void* sub_00000001452F85B0(void*);   // 0x00000001452F85B0
void* sub_00000001452F89C0(Object_1452F89C0*, Object_1452F89C0_1*);   // 0x00000001452F89C0
void* sub_00000001452F8BB0(void*);   // 0x00000001452F8BB0
void* sub_00000001452F8C00(void*);   // 0x00000001452F8C00
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001452F8360
void* sub_00000001452F8360(void* pArg1, void* pArg2, Object_1452F8360* pArg3, unsigned char nArg4)
{
    for (; sub_00000001452F7DB0(&pArg1, &pArg2); ++pArg3, sub_00000001452F8C00(&pArg1))
    {
        void* pLocal1 = sub_0000000140335550((void*)136, sub_00000001452F85B0(pArg3));
        void* pLocal2 = sub_00000001452F8BB0(&pArg1);
        sub_00000001452F89C0((Object_1452F89C0*)pLocal1, (Object_1452F89C0_1*)pLocal2);
    }
    return pArg3;
}
