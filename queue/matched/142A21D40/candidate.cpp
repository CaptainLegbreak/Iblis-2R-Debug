// The code of 0x0000000143659D80 with other addresses and constants; the names are placeholders.
struct Object_142A21D40;
struct Object_142A21D40
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                      // 0x68
};

void* sub_0000000140345910(void*);   // 0x0000000140345910
void sub_0000000142A21AD0(void*);   // 0x0000000142A21AD0
void FreeBuffer(void*);   // 0x0000000140335510
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142A21910(void*);   // 0x0000000142A21910

// 0x0000000142A21D40
void sub_0000000142A21D40(Object_142A21D40* pArg1)
{
    sub_0000000140345910(&pArg1->n68);
    sub_0000000142A21AD0(&pArg1->n38);
    FreeBuffer(&pArg1->n10);
    sub_0000000142A21910(pArg1);
}
