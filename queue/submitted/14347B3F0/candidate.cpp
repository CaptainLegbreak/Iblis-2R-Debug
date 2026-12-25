// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434AB9B0;
struct Object_14347B3F0;
struct Object_14347B3F0_1;
struct Object_14347B3F0_2;
struct Object_14347B3F0
{
    int n00;                            // 0x00
};
struct Object_14347B3F0_1
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_14347B3F0_2
{
    long long _unk0x00[3];
};

void* operator new(unsigned long long);   // 0x00000001433D7BB0
// iblis: differs the operator itself
int sub_00000001433D8880(void*, int, int, void*, int, int);   // 0x00000001433D8880
// iblis: differs the caller passes 6 arguments
bool sub_000000014347B610(int);   // 0x000000014347B610
void* sub_00000001434AB9B0(Object_1434AB9B0*, void*, void*, void*);   // 0x00000001434AB9B0

// 0x000000014347B3F0
void* sub_000000014347B3F0(Object_14347B3F0_1* pArg1, void* pArg2, int nArg3, void* pArg4, Object_14347B3F0* pArg5)
{
    if ((char)sub_000000014347B610(pArg5->n00))
    {
        void* pLocal1 = &pArg1->n50;
        Object_14347B3F0_2 tLocal3;
        int nLocal2 = sub_00000001433D8880(pLocal1, 0, 0x7FFFFFFF, &tLocal3, 20, 0);
        if (nLocal2 >= 20)
        {
            return 0;
        }
        void* pLocal4 = operator new(24);
        return pLocal4 ? sub_00000001434AB9B0((Object_1434AB9B0*)pLocal4, &tLocal3, pArg2, pArg5) : 0;
    }
    return 0;
}
