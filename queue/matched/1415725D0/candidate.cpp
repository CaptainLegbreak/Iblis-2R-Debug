// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415725D0;
struct Object_1415725D0_1;
struct Object_1415725D0
{
    unsigned char n00;                  // 0x00
};
struct Object_1415725D0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001406DBCE0(void*);   // 0x00000001406DBCE0
void sub_000000014156E1B0(void*, void*);   // 0x000000014156E1B0
void* sub_000000014157B050(void*);   // 0x000000014157B050
void sub_000000014157C180(void*, void*, void*);   // 0x000000014157C180

// 0x00000001415725D0
void* sub_00000001415725D0(Object_1415725D0* pArg1, void* pArg2)
{
    Object_1415725D0_1* pLocal1 = (Object_1415725D0_1*)sub_000000014157B050(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)224, pLocal1);
    void* pLocal3 = sub_00000001406DBCE0(pArg2);
    sub_000000014156E1B0(pLocal2, pLocal3);
    sub_000000014157C180(pArg1, pLocal1, &pArg1->n00);
    return &pLocal1->n10;
}
