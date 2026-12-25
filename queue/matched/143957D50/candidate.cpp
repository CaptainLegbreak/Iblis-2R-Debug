// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143957D50;
struct Object_143957D50
{
    unsigned char n00;                  // 0x00
};

void sub_0000000143957640(void*, void*);   // 0x0000000143957640
void* sub_00000001439577A0(void*);   // 0x00000001439577A0
void sub_00000001439577C0(void**, void**, unsigned char);   // 0x00000001439577C0
bool sub_0000000143957890(unsigned char);   // 0x0000000143957890

// 0x0000000143957D50
void sub_0000000143957D50(void* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_0000000143957640(&pArg1, &pArg2);
    unsigned char nLocal1 = (unsigned char)sub_0000000143957890(nArg3);
    sub_00000001439577C0((void**)sub_00000001439577A0(&pArg1), (void**)(&((Object_143957D50*)sub_00000001439577A0(&pArg2))->n00), nLocal1);
}
