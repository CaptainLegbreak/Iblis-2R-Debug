// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403D5A50;
struct Object_1404819E0;
struct Object_1404819E0_1;
struct Object_144AF63A0;
struct Object_144AF63A0_1;
struct Object_144AF63A0_2;
struct Object_144AF63A0_3;
struct Object_144AF63A0_4;
struct Object_144AF63A0_5;
struct Object_144AF63A0_6;
struct Object_144AF63A0_7;
struct Object_144AF63A0_8;
struct Object_144AF63A0_9;
struct Object_144AF63A0_10;
struct Object_144AF63A0_11;
struct Object_144AF63A0_12;
struct Object_144AF63A0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_144AF63A0_1
{
    void* _unk0x00[5];
};
struct Object_144AF63A0_2
{
    void* _unk0x00[5];
};
struct Object_144AF63A0_3
{
    void* _unk0x00[5];
};
struct Object_144AF63A0_4
{
    void* _unk0x00[18];
};
struct Object_144AF63A0_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_144AF63A0_6
{
    Object_144AF63A0_5* p00;            // 0x00
};
struct Object_144AF63A0_8
{
    long long _unk0x00[5];
};
struct Object_144AF63A0_7
{
    Object_144AF63A0_8 a00[4];
};
struct Object_144AF63A0_9
{
    void* _unk0x00[5];
};
struct Object_144AF63A0_10
{
    void* _unk0x00[5];
};
struct Object_144AF63A0_11
{
    void* _unk0x00[6];
};
struct Object_144AF63A0_12
{
    void* _unk0x00[5];
};

extern unsigned char g_000000014B896E59;   // 0x000000014B896E59
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001403D2460(void*, void*, unsigned char);   // 0x00000001403D2460
bool sub_00000001403D5A50(Object_1403D5A50*);   // 0x00000001403D5A50
void* sub_00000001404819E0(Object_1404819E0*, Object_1404819E0_1*, void*);   // 0x00000001404819E0
void* sub_0000000144AF93D0(void*, void*, int, int);   // 0x0000000144AF93D0
void* sub_0000000144AFA010(void*, void*);   // 0x0000000144AFA010
void sub_0000000144AFAB40(void*);   // 0x0000000144AFAB40
void sub_0000000144AFC4C0(void*);   // 0x0000000144AFC4C0

// 0x0000000144AF63A0
void sub_0000000144AF63A0(Object_144AF63A0* pArg1, void* pArg2)
{
    g_000000014B896E59 = 1;
    sub_0000000144AFC4C0(&pArg1->n20);
    Object_144AF63A0_1 tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)"\r\n", (unsigned long long)sub_0000000140335370(&nLocal2));
    unsigned char nLocal3 = 44;
    int nLocal4 = 4;
    void* pLocal5 = 0;
    void* pLocal6 = 0;
    while ((pLocal6 = sub_00000001404819E0((Object_1404819E0*)pArg2, (Object_1404819E0_1*)(&tLocal1), pLocal5), pLocal6 != (void*)-1))
    {
        Object_144AF63A0_2 tLocal7;
        sub_000000014039A230(pArg2, &tLocal7, pLocal5, (void*)((char*)pLocal6 - (char*)pLocal5));
        pLocal5 = (char*)pLocal6 + (long long)sub_000000014033EFC0(&tLocal1);
        Object_144AF63A0_3 tLocal8;
        InlineString16(&tLocal8);
        unsigned int nLocal9 = 0;
        Object_144AF63A0_7 tLocal10;
        VectorConstructorIterator((long long)(&tLocal10), 40, 4, (void(*)(void*))InlineString16);
        Object_144AF63A0_4 tLocal11;
        sub_0000000144AF93D0(&tLocal11, &tLocal7, 8, 1);
        Object_144AF63A0_6* pLocal12;
        while ((pLocal12 = (Object_144AF63A0_6*)sub_00000001403D2460(&tLocal11, &tLocal8, nLocal3), sub_00000001403D5A50((Object_1403D5A50*)(&((char*)pLocal12)[pLocal12->p00->n04]))))
        {
            if (nLocal9 >= 4)
            {
                break;
            }
            Erase(&tLocal10.a00[nLocal9], &tLocal8);
            ++nLocal9;
        }
        Object_144AF63A0_9 tLocal13;
        D2Value1414FAA90Strc(&tLocal13, &tLocal10.a00[0]);
        Object_144AF63A0_10 tLocal14;
        D2Value1414FAA90Strc(&tLocal14, &tLocal10.a00[1]);
        Object_144AF63A0_11 tLocal15;
        D2Value1414FAA90Strc(&tLocal15, &tLocal10.a00[2]);
        Object_144AF63A0_12 tLocal16;
        D2Value1414FAA90Strc(&tLocal16, &tLocal10.a00[3]);
        void* pLocal17 = &pArg1->n20;
        Erase(sub_0000000144AFA010(pLocal17, &tLocal13), &tLocal16);
        void* pLocal18 = &pArg1->n20;
        Erase(sub_0000000144AFA010(pLocal18, &tLocal14), &tLocal16);
        FreeBuffer(*(Buffer*)(&tLocal16));
        FreeBuffer(*(Buffer*)(&tLocal15));
        FreeBuffer(*(Buffer*)(&tLocal14));
        FreeBuffer(*(Buffer*)(&tLocal13));
        sub_0000000144AFAB40(&tLocal11);
        VectorDestructorIterator((long long)(&tLocal10), 40, 4, (void(*)(void*))FreeBuffer);
        FreeBuffer(*(Buffer*)(&tLocal8));
        FreeBuffer(*(Buffer*)(&tLocal7));
    }
    FreeBuffer(*(Buffer*)(&tLocal1));
}
