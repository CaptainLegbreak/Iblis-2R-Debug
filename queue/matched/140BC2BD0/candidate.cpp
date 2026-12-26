// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BBF600;
struct Object_140BC0E40_1;
struct Object_1419755C0;
struct Object_140BC2BD0;
struct Object_140BC2BD0_1;
struct Object_140BBF600
{
    Object_140BBF600(Object_140BC2BD0);   // 0x0000000140BBF600
    Object_140BBF600(const Object_140BBF600&);
    void* _unk0x00[5];
};
struct Object_140BC2BD0
{
    Object_140BC2BD0(unsigned char&, void**, int*, int*, void**, Object_140BC0E40_1*, void**, int*, int*, void**);   // 0x0000000140BC0E40
    // iblis: differs the closure's own constructor: what a lambda captures
    long long _unk0x00[32];
};
struct Object_140BC2BD0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xC7];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x7];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x3];
    unsigned char nEC;                  // 0xEC
    char _unk0xED[0x3];
    unsigned char nF0;                  // 0xF0
};

bool sub_000000014054C700();   // 0x000000014054C700
void sub_000000014054C740(Object_140BBF600);   // 0x000000014054C740
// iblis: differs an object is passed by value
void* sub_0000000141974FF0();   // 0x0000000141974FF0
unsigned char sub_00000001419755C0(Object_1419755C0*, int, unsigned char, int);   // 0x00000001419755C0

// 0x0000000140BC2BD0
bool sub_0000000140BC2BD0(Object_140BC2BD0_1* pArg1, unsigned char nArg2)
{
    unsigned char nLocal1 = 1;
    while (nLocal1)
    {
        while (sub_000000014054C700())
        {
            void* pLocal2 = sub_0000000141974FF0();
            sub_00000001419755C0((Object_1419755C0*)pLocal2, 0, 255, 1);
        }
        if (nLocal1)
        {
            sub_000000014054C740(Object_140BBF600(Object_140BC2BD0{ nLocal1, (void**)(&pArg1->n00), (int*)(&pArg1->n08), (int*)(&pArg1->n0C), (void**)(&pArg1->n10), (Object_140BC0E40_1*)(&pArg1->n18), (void**)(&pArg1->nE0), (int*)(&pArg1->nE8), (int*)(&pArg1->nEC), (void**)(&pArg1->nF0) }));
        }
    }
    return true;
}
