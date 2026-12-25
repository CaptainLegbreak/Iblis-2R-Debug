// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14054BD70;
struct Object_14054BD70_1;
struct Object_14054BD70_2;
struct Object_14054BD70_2
{
    char _unk0x00[0x10];
};
struct Object_14054BD70_1
{
    Object_14054BD70_2* p00;                // 0x00
    Object_14054BD70_2* p08;                // 0x08
    void* _unk0x10[1];
};
struct Object_14054BD70
{
    char _unk0x00[0x10];
};

void sub_0000000140547250(void*, void*, unsigned char);   // 0x0000000140547250
void* sub_0000000140547D50(void*);   // 0x0000000140547D50
void* sub_000000014054BE60(void*, void*, void*, void*);   // 0x000000014054BE60

// 0x000000014054BD70
void* sub_000000014054BD70(Object_14054BD70** pArg1, Object_14054BD70* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_14054BD70_1 tLocal2;
    sub_000000014054BE60(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        void* pLocal5 = sub_0000000140547D50(pArg3);
        sub_0000000140547250(tLocal2.p08, pLocal5, nLocal4);
    }
    else
        *tLocal2.p00 = *(Object_14054BD70_2*)sub_0000000140547D50(pArg3);
    return &(*pArg1)[nLocal1];
}
