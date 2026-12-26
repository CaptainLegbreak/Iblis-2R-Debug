// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144FBA860;
struct Object_144FB74F0;
struct Object_144FB74F0_1;
struct Object_144FB74F0_2;
struct Object_144FB74F0_3;
struct Object_144FB74F0
{
    void* _unk0x00[4];
};
struct Object_144FB74F0_1
{
    long long _unk0x00[18];
};
struct Object_144FB74F0_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_144FB74F0_3
{
    int n00;                            // 0x00
};

void* sub_0000000142AD4DB0(void*);   // 0x0000000142AD4DB0
void sub_0000000142AD5EE0(void*, void*);   // 0x0000000142AD5EE0
void sub_0000000142AD84E0(void*);   // 0x0000000142AD84E0
void* sub_0000000142AD8AA0(void*, void*);   // 0x0000000142AD8AA0
void* sub_0000000144AF93D0(void*, void*, int, int);   // 0x0000000144AF93D0
void sub_0000000144AFAB40(void*);   // 0x0000000144AFAB40
void* sub_0000000144FB9660(void*, void*, void*);   // 0x0000000144FB9660
void* sub_0000000144FB9CF0(void*, void*);   // 0x0000000144FB9CF0
bool sub_0000000144FBA860(Object_144FBA860*);   // 0x0000000144FBA860

// 0x0000000144FB74F0
void* sub_0000000144FB74F0(Object_144FB74F0_3* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 3;
    Object_144FB74F0 tLocal2;
    unsigned char nLocal3;
    sub_0000000144FB9660(&tLocal2, (void*)3, sub_0000000142AD4DB0(&nLocal3));
    Object_144FB74F0_1 tLocal4;
    sub_0000000144AF93D0(&tLocal4, pArg3, 8, 1);
    int nLocal5 = 0;
    for (; nLocal5 < 3; ++nLocal5)
    {
        sub_0000000144FB9CF0(&tLocal4, sub_0000000142AD8AA0(&tLocal2, (void*)(long long)nLocal5));
        if (sub_0000000144FBA860((Object_144FBA860*)(&((char*)((char*)&tLocal4 + 0))[((Object_144FB74F0_2*)*(long long*)((char*)&tLocal4 + 0))->n04])))
        {
            pArg1->n00 = 24;
            break;
        }
    }
    sub_0000000142AD5EE0(pArg2, &tLocal2);
    sub_0000000144AFAB40(&tLocal4);
    sub_0000000142AD84E0(&tLocal2);
    return pArg2;
}
