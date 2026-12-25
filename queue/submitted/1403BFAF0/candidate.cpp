// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403BFAF0;
struct Object_1403BFAF0
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                  // 0x38
};

extern char g_0000000145BD9250[];   // 0x0000000145BD9250
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403BFAD0(void*);   // 0x00000001403BFAD0
void sub_00000001403C2640(void*);   // 0x00000001403C2640

// 0x00000001403BFAF0
void sub_00000001403BFAF0(Object_1403BFAF0* pArg1)
{
    pArg1->p00 = g_0000000145BD9250;
    sub_00000001403C2640(pArg1);
    FreeBuffer(*(Buffer*)(&pArg1->n38));
    sub_00000001403BFAD0(pArg1);
}
