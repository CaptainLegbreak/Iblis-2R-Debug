// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BA410;
struct Object_1419BCF70;
struct Object_1419BE750_1;
struct Object_1419BE750_2;
struct Object_1419BE750_3;
struct Object_1419BCF70
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x3B];
    int n8C;                                // 0x8C
};

bool sub_00000001419B98E0(void*);   // 0x00000001419B98E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001419BA3E0(void*);   // 0x00000001419BA3E0
void* sub_00000001419BA410(void*, Object_1419BA410*);   // 0x00000001419BA410
void sub_00000001419BE750(Object_1419BE750_3*, Object_1419BE750_1*, Object_1419BE750_2*);   // 0x00000001419BE750
void* sub_00000001419BE910(void*, void*);   // 0x00000001419BE910
void* sub_00000001419BF110(void*);   // 0x00000001419BF110
void sub_00000001419C14B0(void*);   // 0x00000001419C14B0

// 0x00000001419BCF70
void sub_00000001419BCF70(Object_1419BCF70* pArg1)
{
    Object_1419BA410* pLocal1 = (Object_1419BA410*)sub_00000001419BF110(&pArg1->n50);
    if (!sub_00000001419B98E0(pArg1))
    {
        if (pArg1->n8C != 124)
            return;
        void* pLocal2 = sub_00000001419BA3E0(&pArg1->n50);
        void* pLocal3 = &pArg1->n50;
        sub_00000001419BE910(pLocal3, pLocal2);
    }
    void* pLocal4 = &pArg1->n50;
    Object_1419BE750_2* pLocal5 = (Object_1419BE750_2*)sub_00000001419BA410(pLocal4, pLocal1);
    while (pArg1->n8C == 124)
    {
        sub_00000001419C14B0(pArg1);
        if (!sub_00000001419B98E0(pArg1))
        {
            void* pLocal6 = sub_00000001419BA3E0(&pArg1->n50);
            void* pLocal7 = &pArg1->n50;
            sub_00000001419BE910(pLocal7, pLocal6);
        }
        Object_1419BE750_3* pLocal8 = (Object_1419BE750_3*)(&pArg1->n50);
        sub_00000001419BE750(pLocal8, (Object_1419BE750_1*)pLocal1, pLocal5);
    }
}
