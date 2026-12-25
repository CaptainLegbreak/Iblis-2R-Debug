// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14298B540;
struct Object_142A164C0;
struct Object_142A164C0_1;
struct Object_142A164C0_2;
struct Object_142A164C0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};
struct Object_142A164C0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_142A164C0_2
{
    unsigned short n00;                 // 0x00
};

void* sub_000000014298B540(Object_14298B540*, int);   // 0x000000014298B540
void* sub_0000000142A16C00(void*);   // 0x0000000142A16C00
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000142A16C60(void*);   // 0x0000000142A16C60
int sub_0000000142A16C80(void*);   // 0x0000000142A16C80
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142A164C0
void sub_0000000142A164C0(void* pArg1, Object_142A164C0* pArg2)
{
    bool nLocal1 = sub_0000000142A16C80(&pArg2->n20) <= 0xFFFF;
    void* pLocal2 = (void*)(long long)(nLocal1 ? 2 : 4);
    int nLocal3 = sub_0000000142A16C60(&pArg2->n10);
    if (pLocal2 == (void*)2)
    {
        memcpy(pArg1, sub_0000000142A16C00(&pArg2->n10), (unsigned long long)(&((Object_142A164C0_1*)((long long)nLocal3 * (long long)pLocal2))->n00));
        return;
    }
    if (nLocal1)
    {
        int nLocal4 = 0;
        for (; nLocal4 < nLocal3; ++nLocal4)
        {
            void* pLocal5 = &pArg2->n10;
            ((unsigned short*)pArg1)[nLocal4] = ((Object_142A164C0_2*)sub_000000014298B540((Object_14298B540*)pLocal5, nLocal4))->n00;
        }
        return;
    }
    int nLocal6 = 0;
    for (; nLocal6 < nLocal3; ++nLocal6)
    {
        void* pLocal7 = &pArg2->n10;
        ((int*)pArg1)[nLocal6] = ((Object_142A164C0_2*)sub_000000014298B540((Object_14298B540*)pLocal7, nLocal6))->n00;
    }
}
