// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14536BF90;
struct Object_14536BF90_1;
struct Object_14536BF90_2;
struct Object_14536BF90
{
    long long _unk0x00[2];
};
struct Object_14536BF90_1
{
    unsigned int n00;                   // 0x00
};
struct Object_14536BF90_2
{
    unsigned char n00;                  // 0x00
};

void* bcStrNCopy(void*, unsigned long long, void*, void*);   // 0x0000000143776AD0

struct Frame_14536BF90_1
{
    unsigned int nLocal3;
    unsigned long long nLocal1;
    char _unk2[64];
    Object_14536BF90 tLocal2;
};

// 0x000000014536BF90
void* sub_000000014536BF90(void* pArg1, unsigned long long nArg2, Object_14536BF90_1* pArg3)
{
    Frame_14536BF90_1 tFrame1;
    tFrame1.nLocal1 = (unsigned long long)(&tFrame1.tLocal2);
    tFrame1.nLocal3 = pArg3->n00;
    do
    {
        --tFrame1.nLocal1;
        ((Object_14536BF90_2*)tFrame1.nLocal1)->n00 = ((unsigned char*)((void*)"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"))[tFrame1.nLocal3 % 36];
        tFrame1.nLocal3 = tFrame1.nLocal3 / 36;
    } while (tFrame1.nLocal3);
    return bcStrNCopy(pArg1, nArg2, (void*)tFrame1.nLocal1, (char*)(&tFrame1.tLocal2) - tFrame1.nLocal1);
}
