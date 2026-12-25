// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416CCD60;
struct Object_1416CCD60
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};

unsigned char sub_00000001416CCDB0(void*);   // 0x00000001416CCDB0

// 0x00000001416CCD60
unsigned char sub_00000001416CCD60(Object_1416CCD60* pArg1)
{
    unsigned char nLocal1 = 0;
    switch (pArg1->n10)
    {
    case 77:
    {
        nLocal1 = sub_00000001416CCDB0(pArg1);
    }
    }
    return (unsigned char)nLocal1;
}
