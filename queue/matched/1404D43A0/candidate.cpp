// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404D2850;
struct Object_1404D3DE0;
struct Object_1404D47E0;
struct Object_140A6A010;
struct Object_141999A30_2;
struct Object_1419FA800;
struct Object_1419FAAF0;
struct Object_1404D43A0;
struct Object_1404D43A0_1;
struct Object_1404D43A0_2;
struct Object_1404D43A0_3;
struct Object_1404D43A0_4;
struct Object_1404D43A0_5;
struct Object_1404D43A0_6;
struct Object_1404D43A0_7;
struct Object_1404D43A0_7;
struct Object_1404D43A0_9;
struct Object_1404D43A0_10;
struct Object_1404D43A0_11;
struct Object_1404D43A0
{
    void* p00;                          // 0x00
    Object_1404D43A0_1* p08;            // 0x08
    Object_1404D43A0_2* p10;            // 0x10
    Object_1404D43A0_3* p18;            // 0x18
    Object_1404D43A0_4* p20;            // 0x20
};
struct Object_1404D43A0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1404D43A0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1404D43A0_3
{
    void* p00;                          // 0x00
};
struct Object_1404D43A0_4
{
    void* p00;                          // 0x00
};
struct Object_1404D43A0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_1404D43A0_6
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xF];
};
struct Object_1404D43A0_7
{
    void* _unk0x00[2];
};
struct Object_1404D43A0_10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
};
struct Object_1404D43A0_9
{
    Object_1404D43A0_10 a00[32];
};
struct Object_1404D43A0_11
{
    int _unk0x00[7];
};

extern char g_0000000149D5FC70[];   // 0x0000000149D5FC70
extern char g_0000000149D60000[];   // 0x0000000149D60000
void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
bool sub_00000001404D2850(Object_1404D2850*);   // 0x00000001404D2850
void* sub_00000001404D3DE0(Object_1404D3DE0*);   // 0x00000001404D3DE0
void sub_00000001404D47E0(Object_1404D47E0*);   // 0x00000001404D47E0
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010
int sub_0000000140BCB050(void*, void*, void*, void*, void*);   // 0x0000000140BCB050
void* GetSaveFile(Object_141999A30_2*, void*, unsigned char);   // 0x0000000141999A30
void* sub_00000001419FA7D0(void*);   // 0x00000001419FA7D0
bool sub_00000001419FA800(Object_1419FA800*);   // 0x00000001419FA800
int sub_00000001419FAAF0(Object_1419FAAF0*, void*, unsigned int, unsigned long long);   // 0x00000001419FAAF0

// 0x00000001404D43A0
void sub_00000001404D43A0(Object_1404D43A0* pArg1, void* pArg2)
{
    void* pLocal1 = GetSaveFile((Object_141999A30_2*)pArg2, pArg1->p00, pArg1->p08->n00);
    if (!pLocal1 && !pArg1->p10->n00)
    {
        sub_0000000140BCB050(pArg1->p00, (void*)780, pArg1->p18->p00, 0, pArg1->p20->p00);
        pLocal1 = GetSaveFile((Object_141999A30_2*)pArg2, pArg1->p00, pArg1->p08->n00);
    }
    if (pLocal1 && sub_00000001419FA800((Object_1419FA800*)pLocal1))
    {
        Object_1404D43A0_5 tLocal2;
        if (sub_00000001419FA7D0(pLocal1) == (void*)900)
        {
            tLocal2.n00 = 0;
            sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, &tLocal2, 4, 0);
            if (tLocal2.n00 == 1)
            {
                sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, g_0000000149D5FC70, 896, 4);
                int nLocal3 = 0;
                for (; (unsigned long long)(long long)nLocal3 < 32; ++nLocal3)
                {
                    if (((Object_1404D43A0_6*)g_0000000149D5FC70)[nLocal3].n04 != -1)
                    {
                        Object_1404D43A0_7 tLocal4;
                        tLocal4 = *(Object_1404D43A0_7*)(&((Object_1404D43A0_6*)g_0000000149D5FC70)[nLocal3].n0C);
                        if (!sub_00000001404D2850((Object_1404D2850*)(&tLocal4)))
                        {
                            sub_00000001404D47E0((Object_1404D47E0*)((Object_1404D43A0_6*)g_0000000149D5FC70 + nLocal3));
                            ((int*)g_0000000149D60000)[nLocal3] = 3;
                        }
                        else
                        {
                            ((int*)g_0000000149D60000)[nLocal3] = 1;
                        }
                    }
                    else
                    {
                        ((int*)g_0000000149D60000)[nLocal3] = 3;
                    }
                }
            }
            return;
        }
        Object_1404D43A0_9 tLocal5 = {};
        VectorConstructorIterator((long long)(&tLocal5), 12, 32, (void(*)(void*))sub_00000001404D3DE0);
        if (sub_00000001419FA7D0(pLocal1) == (void*)384)
        {
            sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, &tLocal5, 384, 0);
            int nLocal6 = 0;
            for (; (unsigned long long)(long long)nLocal6 < 32; ++nLocal6)
            {
                tLocal2.n04 = tLocal5.a00[nLocal6].n00;
                tLocal2.n08 = tLocal5.a00[nLocal6].n04;
                tLocal2.n0C = tLocal5.a00[nLocal6].n08;
                sub_0000000140A6A010((Object_140A6A010*)(&tLocal2.n10));
                *(Object_1404D43A0_11*)((Object_1404D43A0_6*)g_0000000149D5FC70 + nLocal6) = *(Object_1404D43A0_11*)(&tLocal2.n04);
                if (tLocal5.a00[nLocal6].n04 != -1)
                {
                    ((int*)g_0000000149D60000)[nLocal6] = 2;
                }
                else
                {
                    ((int*)g_0000000149D60000)[nLocal6] = 3;
                }
            }
        }
    }
}
