// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FFDFA0;
struct Object_143FFDFA0_1;
struct Object_143FFDFA0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
};
struct Object_143FFDFA0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_0000000143FFDC40(void*, void*);   // 0x0000000143FFDC40

// 0x0000000143FFDFA0
void* sub_0000000143FFDFA0(Object_143FFDFA0* pArg1, Object_143FFDFA0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    Erase(&pArg1->n08, &pArg2->n08);
    sub_0000000143FFDC40(&pArg1->n30, &pArg2->n30);
    return pArg1;
}
