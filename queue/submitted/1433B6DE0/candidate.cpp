// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433C6620_1;
struct Object_1433C6620_5;
struct Object_1433C6620_7;
struct Object_1433B6DE0;
struct Object_1433B6DE0_1;
struct Object_1433B6DE0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x75];
    unsigned char n78;                  // 0x78
};
struct Object_1433B6DE0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

bool sub_00000001433C6620(Object_1433C6620_7*, Object_1433C6620_1*, Object_1433C6620_5*);   // 0x00000001433C6620
bool sub_00000001433C6AF0(void*);   // 0x00000001433C6AF0

// 0x00000001433B6DE0
bool sub_00000001433B6DE0(Object_1433B6DE0_1* pArg1, Object_1433B6DE0* pArg2)
{
    pArg2->n78 = (unsigned char)sub_00000001433C6AF0(&pArg2->n02);
    return sub_00000001433C6620((Object_1433C6620_7*)(&pArg2->n78), (Object_1433C6620_1*)pArg1->p08, (Object_1433C6620_5*)pArg1->p10);
}
