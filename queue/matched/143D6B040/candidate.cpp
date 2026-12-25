// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143D6B040;
struct Object_143D6B040
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                  // 0x68
};

struct sub_0000000149E89E30_Static
{
    ~sub_0000000149E89E30_Static();   // 0x00000001403A6F00
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510

// 0x0000000143D6B040
void sub_0000000143D6B040(Object_143D6B040* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n68));
    ((sub_0000000149E89E30_Static*)(&pArg1->n38))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
    FreeBuffer(*(Buffer*)(&pArg1->n08));
}
