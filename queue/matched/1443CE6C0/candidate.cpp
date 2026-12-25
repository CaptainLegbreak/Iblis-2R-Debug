// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443CE6C0;
struct Object_1443CE6C0
{
    unsigned char n00;                  // 0x00
};

int sub_00000001443CE500(void*, int);   // 0x00000001443CE500
bool sub_00000001443CE810(int, int);   // 0x00000001443CE810
int sub_00000001443CE8B0(void*);   // 0x00000001443CE8B0

// 0x00000001443CE6C0
void sub_00000001443CE6C0(void* pArg1, Object_1443CE6C0* pArg2)
{
    if (sub_00000001443CE500(pArg1, 252))
    {
        int nLocal1 = sub_00000001443CE8B0(pArg1);
        pArg2->n00 = (unsigned char)sub_00000001443CE810(nLocal1, pArg2->n00);
    }
}
