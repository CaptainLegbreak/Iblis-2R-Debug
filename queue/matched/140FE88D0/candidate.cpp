// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FE88D0;
struct Object_140FE88D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x217];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x1F];
    unsigned char n270;                 // 0x270
};

void sub_00000001403871B0(void*);   // 0x00000001403871B0
void sub_0000000140FE87B0(void*);   // 0x0000000140FE87B0
void sub_0000000140FE9010(void*);   // 0x0000000140FE9010
void sub_0000000140FE9150(void*);   // 0x0000000140FE9150

// 0x0000000140FE88D0
void sub_0000000140FE88D0(Object_140FE88D0* pArg1)
{
    sub_00000001403871B0(&pArg1->n270);
    sub_0000000140FE9150(&pArg1->n250);
    sub_0000000140FE87B0(&pArg1->n38);
    sub_0000000140FE9010(&pArg1->n00);
}
