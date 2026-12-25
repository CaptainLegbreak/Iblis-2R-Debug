// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145269460;
struct Object_145269460
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x37];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x1F];
    unsigned char n88;                  // 0x88
};

struct Map_1412953E0
{
    ~Map_1412953E0();   // 0x0000000140477370
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000143CAD0C0(void*);   // 0x0000000143CAD0C0
void sub_0000000145269440(void*);   // 0x0000000145269440
void sub_000000014556E110(void*);   // 0x000000014556E110

// 0x0000000145269460
void sub_0000000145269460(Object_145269460* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n88));
    ((Map_1412953E0*)(&pArg1->n68))->Map_1412953E0::~Map_1412953E0();
    sub_0000000145269440(&pArg1->n30);
    sub_000000014556E110(&pArg1->n08);
    sub_0000000143CAD0C0(pArg1);
}
