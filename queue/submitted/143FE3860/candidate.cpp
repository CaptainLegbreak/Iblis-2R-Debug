// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143FE3860;
struct Object_143FE3860_1;
struct Object_143FE3860_2;
struct Object_143FE3860
{
    char _unk0x00[0x168];
    int n168;                           // 0x168
    char _unk0x16C[0x5C];
    unsigned char n1C8;                 // 0x1C8
    char _unk0x1C9[0x17];
    unsigned char n1E0;                 // 0x1E0
};
struct Object_143FE3860_1
{
    void* _unk0x00[5];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[7];
    int _unk0x68;
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    int _unk0x74;
    void* p78;                          // 0x78
};
struct Object_143FE3860_2
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
extern "C" int rand();
void* sub_0000000143CD5FE0(void*);   // 0x0000000143CD5FE0
void sub_0000000143CD6C20(void*);   // 0x0000000143CD6C20
void* sub_0000000143FE8980(void*, void*);   // 0x0000000143FE8980
void sub_0000000143FEA9D0(void*, void*);   // 0x0000000143FEA9D0

// 0x0000000143FE3860
void sub_0000000143FE3860(Object_143FE3860* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n168; ++nLocal1)
    {
        Object_143FE3860_1 tLocal2;
        sub_0000000143CD5FE0(&tLocal2);
        Object_143FE3860_2 tLocal3;
        String_000000014005D040(&tLocal2.n28, sub_000000014376CC50(&tLocal3, (void*)"char%d", nLocal1 + 1));
        FreeBuffer(*(Buffer*)(&tLocal3));
        tLocal2.n6C = rand() % 8;
        tLocal2.n70 = 99;
        tLocal2.p78 = (void*)0xD1CEF000ULL;
        void* pLocal4 = &pArg1->n1C8;
        sub_0000000143FEA9D0(pLocal4, &tLocal2);
        sub_0000000143CD6C20(&tLocal2);
    }
    int nLocal5 = 0;
    for (; nLocal5 < 3; ++nLocal5)
    {
        void* pLocal6 = &pArg1->n1E0;
        void* pLocal7 = &pArg1->n1C8;
        sub_0000000143FEA9D0(pLocal6, sub_0000000143FE8980(pLocal7, (void*)(long long)nLocal5));
    }
}
