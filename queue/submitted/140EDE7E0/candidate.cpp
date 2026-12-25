// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140EE2FB0;
struct UNIT;

void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
bool sub_0000000140EE2000(void*, void*, void*);   // 0x0000000140EE2000
bool sub_0000000140EE2520(void*, void*, void*);   // 0x0000000140EE2520
bool sub_0000000140EE2FB0(void*, UNIT*, Object_140EE2FB0**);   // 0x0000000140EE2FB0

// 0x0000000140EDE7E0
void sub_0000000140EDE7E0(void* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000140EE2000(pArg1, pArg2, pArg3) && !sub_0000000140EE2520(pArg1, pArg2, pArg3) && !sub_0000000140EE2FB0(pArg1, (UNIT*)pArg2, (Object_140EE2FB0**)pArg3))
    {
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 12);
    }
}
