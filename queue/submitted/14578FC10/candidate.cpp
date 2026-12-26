struct Object_14578FCB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    int nA0;                                // 0xA0
    unsigned char nA4;                      // 0xA4
    unsigned char nA5;                      // 0xA5
    char _unk0xA6[0x2];
    unsigned char nA8;                      // 0xA8
};

void sub_000000014578FCB0(Object_14578FCB0* pArg1);   // 0x000000014578FCB0
bool sub_00000001403975D0(void* pArg1);   // 0x00000001403975D0
// iblis: differs called with the common pointer fields here; the verified helper names two fields
void sub_000000014578FD50(void*, void*, void*, void*, void*, void*);   // 0x000000014578FD50
void* sub_00000001403BFE60(void*, void*);   // 0x00000001403BFE60
// iblis: differs called here with the two pointer fields directly

// 0x000000014578FC10
void sub_000000014578FC10(Object_14578FCB0* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014578FCB0(pArg1);
    if (sub_00000001403975D0(pArg2) && sub_00000001403975D0(pArg3))
        return;
    sub_000000014578FD50(pArg1, pArg2, &pArg1->n28, &pArg1->n30, &pArg1->n00, &pArg1->n58);
    sub_00000001403BFE60(&pArg1->n78, pArg3);
}
