// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CAC350;
struct Object_143CAC350
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x33F];
    unsigned char n350;                 // 0x350
};

struct OwnedPtr_14107E820
{
    ~OwnedPtr_14107E820();   // 0x00000001416FA4B0
    void* _unk0x00[1];
};
void sub_0000000143CAB590(void*);   // 0x0000000143CAB590
void sub_0000000143CAB6F0(void*);   // 0x0000000143CAB6F0

// 0x0000000143CAC350
void sub_0000000143CAC350(Object_143CAC350* pArg1)
{
    sub_0000000143CAB590(&pArg1->n350);
    sub_0000000143CAB6F0(&pArg1->n10);
    ((OwnedPtr_14107E820*)(&pArg1->n08))->OwnedPtr_14107E820::~OwnedPtr_14107E820();
}
