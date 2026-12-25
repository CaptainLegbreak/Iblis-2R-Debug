// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435593E0;
struct Object_1435EFAE0_1;
struct Object_1435ED730;
struct Object_1435ED730_1;
struct Object_1435ED730_2;
struct Object_1435ED730_3;
struct Object_1435ED730_4;
struct Object_1435ED730_5;
struct Object_1435ED730_6;
struct Object_1435ED730_7;
struct Object_1435ED730_8;
struct Object_1435ED730_9;
struct Object_1435ED730_10;
struct Object_1435ED730_11;
struct Object_1435ED730_12;
struct Object_1435ED730
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
};
struct Object_1435ED730_1
{
    void* _unk0x00[3];
};
struct Object_1435ED730_2
{
    void* _unk0x00[3];
};
struct Object_1435ED730_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1435ED730_4
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1435ED730_5
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1435ED730_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
};
struct Object_1435ED730_7
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1435ED730_8
{
    unsigned char n00;                  // 0x00
};
struct Object_1435ED730_9
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1435ED730_10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
};
struct Object_1435ED730_11
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1435ED730_12
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Interface_1435ED730
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
bool sub_00000001435593E0(Object_1435593E0*, void*);   // 0x00000001435593E0
void sub_00000001435EDB90(unsigned char*, unsigned char*, int);   // 0x00000001435EDB90
void sub_00000001435EDBF0(unsigned char*, unsigned char*, int);   // 0x00000001435EDBF0
void sub_00000001435EDC50(unsigned char*, int);   // 0x00000001435EDC50
void sub_00000001435EE390(void*, void*);   // 0x00000001435EE390
void* sub_00000001435EE4B0(void*, void*, void*);   // 0x00000001435EE4B0
void sub_00000001435EE8B0(void*);   // 0x00000001435EE8B0
void* sub_00000001435EFA60(void*);   // 0x00000001435EFA60
void* sub_00000001435EFAC0(void*);   // 0x00000001435EFAC0
void* sub_00000001435EFAE0(Object_1435EFAE0_1*);   // 0x00000001435EFAE0
void* sub_00000001435EFB70(void*);   // 0x00000001435EFB70
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001435ED730
void sub_00000001435ED730(Object_1435ED730* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = ((Interface_1435ED730*)pArg1->p00)->vf1((unsigned long long)(unsigned int)pArg1->n0C, 16);
    Object_1435ED730_2 tLocal3;
    Object_1435ED730_1 tLocal2;
    sub_00000001435EE390(&tLocal2, sub_00000001435EE4B0(&tLocal3, pArg1, &pLocal1));
    memset(pArg3, 255, (unsigned long long)(unsigned int)pArg1->n0C);
    void* pLocal4 = &pArg1->n10;
    Object_1435ED730_3* pLocal5 = (Object_1435ED730_3*)sub_00000001435EFA60(pLocal4);
    void* pLocal6 = sub_00000001435EFAE0((Object_1435EFAE0_1*)pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_1435ED730_3*)(&pLocal5->n20))
    {
        Object_1435ED730_4* pLocal7 = (Object_1435ED730_4*)pLocal5;
        unsigned int nLocal8 = pLocal7->n00;
        void* pLocal9 = &pLocal7->n08;
        unsigned char nLocal10 = nLocal8 >= 0x4000 ? true : false;
        if (nLocal10)
        {
            void* pLocal11 = pLocal9;
            Object_1435ED730_5* pLocal12 = (Object_1435ED730_5*)sub_00000001435EFAC0(pLocal11);
            void* pLocal13 = sub_00000001435EFB70(pLocal11);
            for (; pLocal12 != pLocal13; pLocal12 = (Object_1435ED730_5*)(&pLocal12->n20))
            {
                Object_1435ED730_6* pLocal14 = (Object_1435ED730_6*)pLocal12;
                if (sub_00000001435593E0((Object_1435593E0*)pArg2, &pLocal14->n00))
                {
                    continue;
                }
                memcpy(pLocal1, pLocal14->p18, (unsigned long long)(unsigned int)pArg1->n0C);
                sub_00000001435EDC50((unsigned char*)pLocal1, pArg1->n0C);
                sub_00000001435EDBF0((unsigned char*)pArg3, (unsigned char*)pLocal1, pArg1->n0C);
            }
        }
        else
        {
            unsigned char nLocal15 = 0;
            void* pLocal16 = pLocal9;
            Object_1435ED730_7* pLocal17 = (Object_1435ED730_7*)sub_00000001435EFAC0(pLocal16);
            void* pLocal18 = sub_00000001435EFB70(pLocal16);
            for (; pLocal17 != pLocal18; pLocal17 = (Object_1435ED730_7*)(&pLocal17->n20))
            {
                Object_1435ED730_8* pLocal19 = (Object_1435ED730_8*)pLocal17;
                if (sub_00000001435593E0((Object_1435593E0*)pArg2, &pLocal19->n00))
                {
                    nLocal15 = 1;
                    break;
                }
            }
            if (nLocal15)
            {
                sub_00000001403361E0(pLocal1, (void*)(unsigned long long)(unsigned int)pArg1->n0C);
                void* pLocal20 = pLocal9;
                Object_1435ED730_9* pLocal21 = (Object_1435ED730_9*)sub_00000001435EFAC0(pLocal20);
                void* pLocal22 = sub_00000001435EFB70(pLocal20);
                for (; pLocal21 != pLocal22; pLocal21 = (Object_1435ED730_9*)(&pLocal21->n20))
                {
                    Object_1435ED730_10* pLocal23 = (Object_1435ED730_10*)pLocal21;
                    if (!sub_00000001435593E0((Object_1435593E0*)pArg2, &pLocal23->n00))
                    {
                        continue;
                    }
                    sub_00000001435EDB90((unsigned char*)pLocal1, (unsigned char*)pLocal23->p18, pArg1->n0C);
                }
                sub_00000001435EDBF0((unsigned char*)pArg3, (unsigned char*)pLocal1, pArg1->n0C);
            }
            else
            {
                void* pLocal24 = pLocal9;
                Object_1435ED730_11* pLocal25 = (Object_1435ED730_11*)sub_00000001435EFAC0(pLocal24);
                void* pLocal26 = sub_00000001435EFB70(pLocal24);
                for (; pLocal25 != pLocal26; pLocal25 = (Object_1435ED730_11*)(&pLocal25->n20))
                {
                    Object_1435ED730_12* pLocal27 = (Object_1435ED730_12*)pLocal25;
                    sub_00000001435EDBF0((unsigned char*)pArg3, (unsigned char*)pLocal27->p18, pArg1->n0C);
                }
            }
        }
    }
    sub_00000001435EE8B0(&tLocal2);
}
