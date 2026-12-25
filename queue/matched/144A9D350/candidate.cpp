// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DC2A0;
struct Object_144A9D350;
struct Object_144A9D350
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_00000001403DC2A0(Object_1403DC2A0*);   // 0x00000001403DC2A0
void* sub_0000000144A93750(void*, void*);   // 0x0000000144A93750
void* sub_0000000144A9CCB0(void*, int);   // 0x0000000144A9CCB0
void sub_0000000144A9D2E0(void*);   // 0x0000000144A9D2E0
void sub_0000000144A9ECC0(void*);   // 0x0000000144A9ECC0

// 0x0000000144A9D350
void sub_0000000144A9D350(Object_144A9D350* pArg1)
{
    if (0 != 1)
    {
        while (sub_00000001403DC2A0((Object_1403DC2A0*)(&pArg1->n20)) > nullptr)
        {
            void* pLocal1 = &pArg1->n20;
            void* pLocal2 = sub_0000000144A93750(pLocal1, (void*)1);
            sub_0000000144A9CCB0(pLocal2, 0);
        }
    }
    else
        sub_0000000144A9D2E0(&pArg1->n20);
    sub_0000000144A9ECC0(&pArg1->n20);
}
