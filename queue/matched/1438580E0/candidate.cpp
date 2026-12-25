// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1438580E0;
struct Object_1438580E0_1;
struct Object_1438580E0
{
    unsigned short n00;                 // 0x00
};
struct Object_1438580E0_1
{
    void* _unk0x00[2];
};

void* sub_00000001431F1890(unsigned short*, float);   // 0x00000001431F1890
void* sub_00000001431F2190(unsigned short*, unsigned short);   // 0x00000001431F2190

// 0x00000001438580E0
void* sub_00000001438580E0(void* pArg1, float fArg2)
{
    Object_1438580E0_1 tLocal1;
    sub_00000001431F2190((unsigned short*)pArg1, ((Object_1438580E0*)sub_00000001431F1890((unsigned short*)(&tLocal1), fArg2))->n00);
    return pArg1;
}
