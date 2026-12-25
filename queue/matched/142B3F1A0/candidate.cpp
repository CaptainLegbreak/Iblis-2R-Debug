// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_142B3F1A0;
struct Object_142B3F1A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xBF];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xE37];
    unsigned char nEF8;                 // 0xEF8
};

struct Object_1407CFF00
{
    ~Object_1407CFF00();   // 0x0000000142B3F0C0
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_0000000142B3EF40(void*);   // 0x0000000142B3EF40

// 0x0000000142B3F1A0
void sub_0000000142B3F1A0(Object_142B3F1A0* pArg1)
{
    sub_0000000142B3EF40(&pArg1->nEF8);
    ((Object_1407CFF00*)(&pArg1->nC0))->Object_1407CFF00::~Object_1407CFF00();
    FreeBuffer(*(Buffer*)(&pArg1->n00));
}
