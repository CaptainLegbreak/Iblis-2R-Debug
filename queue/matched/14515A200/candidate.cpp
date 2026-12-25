// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143C62DC0;
struct Object_14515A200;
struct Object_14515A200_1;
struct Object_14515A200_2;
struct Object_14515A200
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1D7];
    unsigned char n238;                 // 0x238
};
struct Object_14515A200_1
{
    long long _unk0x00[5];
};
struct Object_14515A200_2
{
    unsigned char n00;                  // 0x00
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000143C62DC0(Object_143C62DC0*, void*);   // 0x0000000143C62DC0
void* sub_0000000145147DC0(void*, void*);   // 0x0000000145147DC0

// 0x000000014515A200
void sub_000000014515A200(Object_14515A200* pArg1, void* pArg2)
{
    sub_0000000145147DC0(&pArg1->n238, pArg2);
    void* pLocal1 = &pArg1->n238;
    Object_14515A200_1 tLocal2;
    int pLocal3;
    String_143E5C680(&tLocal2, (void const*)"type", (unsigned long long)Allocator_143E5C680(&pLocal3));
    Erase(sub_0000000143C62DC0((Object_143C62DC0*)pLocal1, &tLocal2), &((Object_14515A200_2*)(&pArg1->n60))->n00);
    FreeBuffer(*(Buffer*)(&tLocal2));
}
