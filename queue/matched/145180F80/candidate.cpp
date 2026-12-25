// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140A1FBE0;
struct Object_140A26150;
struct Object_145180F80;
struct Object_145180F80_1;
struct Object_145180F80_2;
struct Object_145180F80_3;
struct Object_145180F80_4;
struct Object_145180F80_5;
struct Object_145180F80
{
    long long _unk0x00[18];
};
struct Object_145180F80_1
{
    void* _unk0x00[5];
};
struct Object_145180F80_2
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_145180F80_3
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x67];
    unsigned char nB0;                  // 0xB0
};
struct Object_145180F80_4
{
    void* _unk0x00[5];
};
struct Object_145180F80_5
{
    void* _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403C0420(void*);   // 0x00000001403C0420
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
bool sub_0000000145056AD0(void*, void*, unsigned char);   // 0x0000000145056AD0
void* sub_00000001450D3FE0(void*, void*);   // 0x00000001450D3FE0
void* sub_0000000145182900(void*, void*);   // 0x0000000145182900
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001451837C0(void*, unsigned char);   // 0x00000001451837C0

// one object in the frame
struct Group_145180F80_3
{
    void* pLocal3;
    Object_145180F80_2 tLocal4;
};

// 0x0000000145180F80
void sub_0000000145180F80(Object_145180F80_3* pArg1)
{
    Object_145180F80 tLocal1;
    sub_0000000140A18E40(&tLocal1, 16, 1);
    Object_145180F80_1 tLocal2;
    Group_145180F80_3 tGroup3;

    String_143E5C680(&tLocal2, (void const*)"Service.Name", (unsigned long long)Allocator_143E5C680(&tGroup3.pLocal3));
    sub_0000000145056AD0(&tLocal2, &tLocal1, 0);
    FreeBuffer(*(Buffer*)(&tLocal2));
    if ((long long)sub_00000001403C0420(sub_0000000145182900(&tLocal1, &tGroup3.tLocal4)) > 0)
    {
        Object_145180F80_4 tLocal5;
        String_000000014005D040(&pArg1->n48, sub_0000000140A26150((Object_140A26150*)(&tLocal1), &tLocal5));
        FreeBuffer(*(Buffer*)(&tLocal5));
    }
    Object_145180F80_5 tLocal6;
    sub_00000001450D3FE0(&pArg1->nB0, sub_00000001451837C0(&tLocal6, 0));
    FreeBuffer(*(Buffer*)(&tLocal6));
    sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal1));
}
