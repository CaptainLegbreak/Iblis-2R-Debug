// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_144AF6B30;
struct Object_144AF66F0;
struct Object_144AF66F0_1;
struct Object_144AF66F0_2;
struct Object_144AF66F0_3;
struct Object_144AF66F0_4;
struct Object_144AF66F0
{
    void* _unk0x00[3];
};
struct Object_144AF66F0_1
{
    long long _unk0x00[5];
};
struct Object_144AF66F0_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_144AF66F0_3
{
    void* _unk0x00[4];
};
struct Object_144AF66F0_4
{
    void* _unk0x00[3];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void sub_0000000140366F40(void*);   // 0x0000000140366F40
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001409453E0(void*);   // 0x00000001409453E0
void sub_0000000144A4C000(void*);   // 0x0000000144A4C000
bool sub_0000000144AF6B30(Object_144AF6B30*, void*, void*, void*);   // 0x0000000144AF6B30
bool sub_0000000144AF6DA0(void*, int, void*, void*);   // 0x0000000144AF6DA0
void sub_0000000144AF7140(void*, void*, void*, void*);   // 0x0000000144AF7140
void sub_0000000144AF7360(void*, void*, void*, void*, void*);   // 0x0000000144AF7360
void sub_0000000144AF9B80(void*);   // 0x0000000144AF9B80
void sub_0000000144AF9BB0(void*);   // 0x0000000144AF9BB0
void sub_0000000144AF9C70(void*);   // 0x0000000144AF9C70
bool sub_0000000144AFC640(void*);   // 0x0000000144AFC640

// 0x0000000144AF66F0
unsigned char sub_0000000144AF66F0(Object_144AF66F0_2* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    if (sub_00000001403975D0(pArg2))
    {
        return 1;
    }
    Object_144AF66F0 tLocal1;
    sub_00000001409453E0(&tLocal1);
    Object_144AF66F0_1 tLocal2;
    InlineString16(&tLocal2);
    if (!sub_0000000144AFC640(&pArg1->n20))
    {
        sub_0000000144AF6B30((Object_144AF6B30*)pArg1, pArg2, &tLocal2, &tLocal1);
    }
    else
    {
        Erase(&tLocal2, pArg2);
    }
    Object_144AF66F0_3 tLocal3;
    sub_0000000144AF9BB0(&tLocal3);
    if (!sub_0000000144AF6DA0(pArg1, nArg4, &tLocal3, pArg5))
    {
        unsigned char nLocal4 = 0;
        sub_0000000144A4C000(&tLocal3);
        FreeBuffer(*(Buffer*)(&tLocal2));
        sub_0000000140366F40(&tLocal1);
        return (unsigned char)nLocal4;
    }
    Object_144AF66F0_4 tLocal5;
    sub_0000000144AF9B80(&tLocal5);
    sub_0000000144AF7140(pArg1, &tLocal2, &tLocal5, &tLocal3);
    sub_0000000144AF7360(pArg1, pArg2, pArg3, &tLocal5, &tLocal1);
    unsigned char nLocal6 = 1;
    sub_0000000144AF9C70(&tLocal5);
    sub_0000000144A4C000(&tLocal3);
    FreeBuffer(*(Buffer*)(&tLocal2));
    sub_0000000140366F40(&tLocal1);
    return (unsigned char)nLocal6;
}
