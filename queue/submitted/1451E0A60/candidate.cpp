// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140335D30;
struct Object_140398240;

void sub_0000000140335D30(Object_140335D30*);   // 0x0000000140335D30
void sub_0000000140398240(Object_140398240*, unsigned char);   // 0x0000000140398240
bool sub_00000001451DFF50(void*, void*);   // 0x00000001451DFF50
bool sub_00000001451E15B0(void**);   // 0x00000001451E15B0
void* sub_00000001451E1610(void**);   // 0x00000001451E1610

// 0x00000001451E0A60
void sub_00000001451E0A60(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    sub_0000000140335D30((Object_140335D30*)pArg1);
    for (; sub_00000001451DFF50(pArg2, pArg3); sub_00000001451E1610((void**)pArg2))
    {
        sub_0000000140398240((Object_140398240*)pArg1, (unsigned char)sub_00000001451E15B0((void**)pArg2));
    }
}
