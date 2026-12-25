// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CB4E70;
struct Object_140CB5000;
struct Object_140CB5190;
struct UNIT;
struct Object_140CB53C0;
struct Object_140CB53C0
{
    int n00;                            // 0x00
};

void sub_0000000140CB4E70(void*, UNIT*, Object_140CB4E70*);   // 0x0000000140CB4E70
void sub_0000000140CB5000(void*, UNIT*, Object_140CB5000*);   // 0x0000000140CB5000
void sub_0000000140CB5190(void*, UNIT*, Object_140CB5190*);   // 0x0000000140CB5190

// 0x0000000140CB53C0
void sub_0000000140CB53C0(void* pArg1, void* pArg2, Object_140CB53C0* pArg3)
{
    switch (pArg3->n00)
    {
    case 1:
        sub_0000000140CB4E70(pArg1, (UNIT*)pArg2, (Object_140CB4E70*)pArg3);
        return;
    case 2:
        sub_0000000140CB5190(pArg1, (UNIT*)pArg2, (Object_140CB5190*)pArg3);
        return;
    case 0:
    default:
        sub_0000000140CB5000(pArg1, (UNIT*)pArg2, (Object_140CB5000*)pArg3);
    }
}
