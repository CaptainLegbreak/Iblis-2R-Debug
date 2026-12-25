// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415CE230;
struct Object_1415CE230_1;
struct Object_1415CE230_2;
struct Object_1415CE230_3;
struct Object_1415CE230_3
{
    char _unk0x00[0x90];
};
struct Object_1415CE230_2
{
    char _unk0x00[0x90];
};
struct Object_1415CE230_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1415CE230
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
bool sub_0000000140536DC0();   // 0x0000000140536DC0
void* sub_0000000140699530(void*);   // 0x0000000140699530
int sub_00000001436F0B20(int);   // 0x00000001436F0B20

// 0x00000001415CE230
int sub_00000001415CE230(void* pArg1, Object_1415CE230_1* pArg2)
{
    Object_1415CE230* pLocal1 = (Object_1415CE230*)sub_0000000140699530(pArg2);
    void* pLocal2 = &pArg2->n88;
    Object_1415CE230_2 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal3, (void*)"KeyDown", (void*)7)))
    {
        switch (pLocal1->n10)
        {
        case 37:
            return 2;
        case 39:
            return 3;
        case 38:
            return 0;
        case 40:
            return 1;
        case 9:
            if (sub_00000001436F0B20(16))
                return 5;
            return 4;
        }
    }
    else
    {
        void* pLocal4 = &pArg2->n88;
        Object_1415CE230_3 tLocal5;
        if (sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal5, (void*)"ControllerActionBegin", (void*)21)) && !sub_0000000140536DC0() && pLocal1->n14 != 3)
        {
            switch (pLocal1->n10)
            {
            case 17:
                return 2;
            case 18:
                return 3;
            case 15:
                return 0;
            case 16:
                return 1;
            }
        }
    }
    return 6;
}
