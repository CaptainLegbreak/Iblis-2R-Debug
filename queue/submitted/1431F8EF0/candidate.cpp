// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1431F8EF0;
struct Object_1431F8EF0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                  // 0x78
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000142AD84E0(void*);   // 0x0000000142AD84E0
void sub_00000001431F8E90(void*);   // 0x00000001431F8E90
void sub_00000001431F8ED0(void*);   // 0x00000001431F8ED0

// 0x00000001431F8EF0
void sub_00000001431F8EF0(Object_1431F8EF0* pArg1)
{
    sub_00000001431F8ED0(&pArg1->n78);
    sub_00000001431F8E90(&pArg1->n60);
    sub_0000000142AD84E0(&pArg1->n48);
    sub_0000000142AD84E0(&pArg1->n30);
    FreeBuffer(*(Buffer*)(&pArg1->n08));
}
