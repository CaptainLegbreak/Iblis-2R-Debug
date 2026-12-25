// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DDD10;
struct Object_1433DDD10
{
    char _unk0x00[0x40];
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
char sub_00000001433D7D90(int);   // 0x00000001433D7D90
void sub_00000001433D9110(void*);   // 0x00000001433D9110
void* sub_00000001433D9820(void*, int);   // 0x00000001433D9820
void sub_00000001433D98A0(Object_1433DDD10*, int);   // 0x00000001433D98A0
void* sub_00000001433DA220(void*, void*);   // 0x00000001433DA220
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
int sub_00000001433DDD10(Object_1433DDD10*);   // 0x00000001433DDD10
void* sub_000000014340A560(void*, int, void*, void*, int, int, void*, void*);   // 0x000000014340A560

// 0x00000001433DA480
void* sub_00000001433DA480(void* pArg1, void* pArg2, int nArg3)
{
    Object_1433DDD10 tLocal1;
    sub_0000000140C5D660(&tLocal1);
    int nLocal2;
    if (nArg3 <= 27)
        nLocal2 = 27;
    else
        nLocal2 = nArg3 + (nArg3 >> 4) + 4;
    do
    {
        void* pLocal3 = sub_00000001433D9820(&tLocal1, nLocal2);
        int nLocal4 = 0;
        int nLocal5;
        sub_000000014340A560(pLocal3, sub_00000001433DDD10(&tLocal1), &nLocal5, pArg2, nArg3, 0xFFFD, nullptr, &nLocal4);
        sub_00000001433D98A0(&tLocal1, nLocal5);
        if (nLocal4 == 15)
        {
            nLocal2 = nLocal5 + 1;
            continue;
        }
        else if (sub_00000001433D7D90(nLocal4))
            sub_00000001433D9110(&tLocal1);
        break;
    } while (0 != 1);
    sub_00000001433DA220(pArg1, &tLocal1);
    sub_00000001433DA3A0(&tLocal1);
    return pArg1;
}
