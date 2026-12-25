// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14517B7D0;
struct Object_14517B810;
struct Object_14517B810
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x37];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x2F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x27];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0xA7];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x27];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0xF];
    unsigned char n1C8;                     // 0x1C8
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001404461E0(void*);   // 0x00000001404461E0
// iblis: differs a destructor, called for a part of the object
void sub_000000014154A0E0(void*);   // 0x000000014154A0E0
bool sub_0000000145177600(void*, void*);   // 0x0000000145177600
void sub_000000014517B430(void*);   // 0x000000014517B430
void sub_000000014517B660(void*);   // 0x000000014517B660
void sub_000000014517B6C0(void*);   // 0x000000014517B6C0
void sub_000000014517B7D0(Object_14517B7D0*);   // 0x000000014517B7D0
void* sub_000000014517BC70(void*, void*);   // 0x000000014517BC70
void sub_000000014517D8E0(void*);   // 0x000000014517D8E0
void sub_0000000145180620(void*, void*);   // 0x0000000145180620

// 0x000000014517B810
void sub_000000014517B810(Object_14517B810* pArg1)
{
    sub_000000014517D8E0(pArg1);
    if (sub_0000000145177600(&pArg1->nB8, nullptr))
    {
        void* pLocal1 = &pArg1->nB8;
        sub_0000000145180620(pLocal1, nullptr);
        sub_000000014517BC70(&pArg1->nB8, nullptr);
    }
    sub_000000014154A0E0(&pArg1->n1C8);
    sub_000000014517B6C0(&pArg1->n1B8);
    FreeBuffer(*(Buffer*)(&pArg1->n190));
    sub_000000014517B7D0((Object_14517B7D0*)(&pArg1->nE8));
    FreeBuffer(*(Buffer*)(&pArg1->nC0));
    sub_000000014517B660(&pArg1->nB8);
    FreeBuffer(*(Buffer*)(&pArg1->n88));
    sub_00000001404461E0(&pArg1->n50);
    sub_000000014517B430(&pArg1->n28);
    sub_000000014517B430(&pArg1->n00);
}
