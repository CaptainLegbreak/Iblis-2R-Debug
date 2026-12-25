// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140383FB0_Arg;
struct Object_140599C10;
struct UNIT;
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x120];
};
struct Object_140599C10
{
    char _unk0x00[0x100];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
int sub_0000000140367E00();   // 0x0000000140367E00
float sub_000000014036A8A0(sub_0000000140383FB0_Arg);   // 0x000000014036A8A0
// iblis: differs its verified types are not declared in this unit
int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
int UnitIsInTown(void*);   // 0x0000000140391EC0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014050A820(void*);   // 0x000000014050A820
void* sub_000000014059BA30(void*, void*);   // 0x000000014059BA30

// 0x0000000140599C10
int sub_0000000140599C10(void* pArg1)
{
    int nLocal1 = 0;
    UNIT* pLocal2 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal2 && !UnitIsInTown(pLocal2))
    {
        for (int nLocal3 = 0; (unsigned long long)(long long)nLocal3 < (unsigned long long)sub_000000014050A820(pArg1); nLocal3 += 2)
        {
            int nLocal4 = *(int*)sub_000000014059BA30(pArg1, (void*)(long long)(nLocal3 + 1));
            int nLocal5 = *(int*)sub_000000014059BA30(pArg1, (void*)(long long)nLocal3);
            Object_140599C10 tLocal6;
            sub_0000000140381040(&tLocal6, (void*)"monster player !%i,%i", nLocal5, nLocal4);
            unsigned char nLocal7;
            sub_000000014036A8A0(sub_0000000140383FB0_Arg(&tLocal6, sub_0000000140335370(&nLocal7)));
            nLocal1 += *(int*)sub_000000014059BA30(pArg1, (void*)(long long)(nLocal3 + 1));
        }
    }
    return nLocal1;
}
