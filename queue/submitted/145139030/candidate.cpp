// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145139030;
struct Object_145139030
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    void* p78;                          // 0x78
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000144A675B0(void*);   // 0x0000000144A675B0
void sub_00000001450E5520(void*);   // 0x00000001450E5520
void sub_0000000145138DD0(void*);   // 0x0000000145138DD0

// 0x0000000145139030
void sub_0000000145139030(Object_145139030* pArg1)
{
    sub_00000001450E5520(pArg1->p78);
    sub_0000000145138DD0(&pArg1->n50);
    sub_0000000144A675B0(&pArg1->n28);
    FreeBuffer(*(Buffer*)(&pArg1->n00));
}
