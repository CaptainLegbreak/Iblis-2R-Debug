// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE1310;
struct Object_142EE1310_1;
struct Object_142EE1310_1
{
    char _unk0x00[0x7F0];
};
struct Object_142EE1310
{
    char _unk0x00[0x7F0];
};

void* sub_0000000142DDC7B0(void*, void*);   // 0x0000000142DDC7B0
// iblis: differs this caller does not show the class behind the pointer
float sub_0000000142DE3390(void*);   // 0x0000000142DE3390
void* sub_0000000142EE0600(void*, void*, void*, void*, unsigned char);   // 0x0000000142EE0600
void* sub_0000000142EE17B0(void*);   // 0x0000000142EE17B0

// 0x0000000142EE1310
void sub_0000000142EE1310(Object_142EE1310* pArg1, Object_142EE1310* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_142EE1310_1 tLocal3;
        sub_0000000142DDC7B0(&tLocal3, sub_0000000142EE17B0(&pArg1[nLocal2]));
        sub_0000000142EE0600(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000142EE17B0(&tLocal3), nArg3);
        if (nLocal2 == 0)
        {
            sub_0000000142DE3390(&tLocal3);
            break;
        }
        --nLocal2;
        sub_0000000142DE3390(&tLocal3);
    }
}
