// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143630F90;
struct Object_143630F90_1;
struct Object_143630F90_1
{
    void* _unk0x00[10];
};
struct Object_143630F90
{
    char _unk0x00[0x48];
};

void* sub_00000001436308C0(void*, void*, void*, void*, unsigned char);   // 0x00000001436308C0
void* sub_0000000143631300(void*);   // 0x0000000143631300
void* sub_0000000143632A80(void*, void*);   // 0x0000000143632A80
void sub_00000001436333E0(void*);   // 0x00000001436333E0

// 0x0000000143630F90
void sub_0000000143630F90(Object_143630F90* pArg1, Object_143630F90* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_143630F90_1 tLocal3;
        sub_0000000143632A80(&tLocal3, sub_0000000143631300(&pArg1[nLocal2]));
        sub_00000001436308C0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000143631300(&tLocal3), nArg3);
        if (nLocal2 == 0)
        {
            sub_00000001436333E0(&tLocal3);
            break;
        }
        --nLocal2;
        sub_00000001436333E0(&tLocal3);
    }
}
