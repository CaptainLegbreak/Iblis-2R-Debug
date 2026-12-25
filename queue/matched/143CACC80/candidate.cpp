// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CACC80;
struct Object_143CACC80
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                  // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                  // 0x80
};

void sub_0000000140386F50(void*);   // 0x0000000140386F50
void sub_00000001404B6510(void*);   // 0x00000001404B6510

// 0x0000000143CACC80
void sub_0000000143CACC80(Object_143CACC80* pArg1)
{
    sub_00000001404B6510(&pArg1->n80);
    sub_00000001404B6510(&pArg1->n70);
    sub_00000001404B6510(&pArg1->n60);
    sub_00000001404B6510(&pArg1->n48);
    sub_0000000140386F50(&pArg1->n38);
}
