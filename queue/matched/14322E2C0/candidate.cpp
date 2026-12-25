// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14322E2C0;
struct Object_14322E2C0_1;
struct Object_14322E2C0_2;
struct Object_14322E2C0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_14322E2C0_1
{
    Object_14322E2C0_2* p00;            // 0x00
};
struct Object_14322E2C0_2
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};

void* sub_00000001431FCDB0(void*, int, void*);   // 0x00000001431FCDB0
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_000000014322E000(void*, unsigned int, void*, void*);   // 0x000000014322E000
void sub_000000014322E270(void*, void*);   // 0x000000014322E270
// iblis: differs the object is seen here through a placeholder type of this unit
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014322E2C0
void* sub_000000014322E2C0(Object_14322E2C0* pArg1, unsigned int nArg2)
{
    int nLocal6;
    Object_14322E2C0_1* pLocal2 = (Object_14322E2C0_1*)(&pArg1->n30);
    void* pLocal1 = 0;
    if (!pLocal2->p00)
    {
    }
    else
    {
        void* pLocal3 = pLocal2->p00->p30;
        void* pLocal4;
        unsigned int nLocal5;
        nLocal6 = sub_000000014322E000(pLocal2, nArg2, &pLocal4, &nLocal5);
        if (nLocal6)
        {
        }
        else
        {
        {
            pLocal1 = sub_00000001431FCDB0(pLocal3, nLocal5 + 1, &nLocal6);
            if (!nLocal6)
            {
                if (nLocal5)
                {
                    memcpy(pLocal1, pLocal4, (unsigned long long)nLocal5);
                }
                ((unsigned char*)pLocal1)[nLocal5] = 0;
            }
            sub_000000014322E270(pLocal2, &pLocal4);
        }
        }
    }
    return pLocal1;
}
