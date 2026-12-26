// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_1457D2190;
struct Object_1457D2190_1;
struct Object_1457D2190_2;
struct Object_1457D2190_3;
struct Object_1457D2190_4;
struct Object_1457D2190_5;
struct Object_1457D2190_6;
struct Object_1457D2190
{
    unsigned short _unk0x00;
    unsigned short _unk0x02;
    unsigned short _unk0x04;
};
struct Object_1457D2190_1
{
    void* _unk0x00[5];
};
struct Object_1457D2190_2
{
    long long _unk0x00[4];
};
struct Object_1457D2190_3
{
    void* _unk0x00[5];
};
struct Object_1457D2190_4
{
    void* _unk0x00[5];
};
struct Object_1457D2190_5
{
    void* _unk0x00[5];
};
struct Object_1457D2190_6
{
    void* _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* Name_143507760(void*, void*);   // 0x0000000140335390
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_0000000140583090(void*, void*, void*);   // 0x0000000140583090
void* SinceEpoch(void*, void*);   // 0x00000001408A7A40
void* sub_000000014102C6F0(void*);   // 0x000000014102C6F0
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
void* strftime(void*, void*, void*, void*);   // 0x0000000143AE2860
void sub_00000001457D1C00(void*, void*);   // 0x00000001457D1C00

// 0x00000001457D2190
void* sub_00000001457D2190(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014102C6F0(pArg2);
    void* pLocal2;
    Object_1457D2190 tLocal3;
    sub_0000000140381240(&pLocal2, SinceEpoch(pArg2, &tLocal3));
    void* pLocal4 = (void*)((long long)sub_0000000140347B40(&pLocal2) % 1000);
    Object_1457D2190_1 tLocal5;
    sub_00000001457D1C00(&tLocal5, &pLocal1);
    Object_1457D2190_2 tLocal6;
    strftime(&tLocal6, (void*)32, (void*)"%c", &tLocal5);
    Object_1457D2190_3 tLocal7;
    int nLocal8;
    String_143E5C680(&tLocal7, &tLocal6, (unsigned long long)Allocator_143E5C680(&nLocal8));
    Object_1457D2190_4 tLocal9;
    sub_000000014376FAD0(&tLocal9, pLocal4);
    while (sub_000000014033EFC0(&tLocal9) < (void*)3)
    {
        Object_1457D2190_5 tLocal10;
        String_000000014005D040(&tLocal9, sub_0000000140583090(&tLocal10, (void*)" ", &tLocal9));
        FreeBuffer(*(Buffer*)(&tLocal10));
    }
    Object_1457D2190_6 tLocal11;
    sub_000000014038C1A0(&tLocal7, (Object_14038C1A0*)sub_0000000140583050(sub_0000000140583090(&tLocal11, (void*)" + ", &tLocal9), (void*)" ms"));
    FreeBuffer(*(Buffer*)(&tLocal11));
    Name_143507760(pArg1, &tLocal7);
    FreeBuffer(*(Buffer*)(&tLocal9));
    FreeBuffer(*(Buffer*)(&tLocal7));
    return pArg1;
}
