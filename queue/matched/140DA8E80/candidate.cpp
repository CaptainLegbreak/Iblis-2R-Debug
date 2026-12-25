// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140C8BA80;
struct Object_140DA8E80;
struct Object_140DA8E80
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x97];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x5F];
    unsigned char n158;                 // 0x158
};

struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140C8B8E0(void*);   // 0x0000000140C8B8E0
void sub_0000000140C8BA80(Object_140C8BA80*);   // 0x0000000140C8BA80

// 0x0000000140DA8E80
void sub_0000000140DA8E80(Object_140DA8E80* pArg1)
{
    ((SharedPtr_141472710*)(&pArg1->n158))->SharedPtr_141472710::~SharedPtr_141472710();
    sub_0000000140C8B8E0(&pArg1->nF8);
    sub_0000000140C8BA80((Object_140C8BA80*)(&pArg1->n60));
    FreeBuffer(*(Buffer*)(&pArg1->n38));
}
