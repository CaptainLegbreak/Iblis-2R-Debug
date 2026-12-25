// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437D5A80;
struct Object_1437D5A80
{
    int n00;                            // 0x00
};

void* sub_00000001414C0AC0(void*, int);   // 0x00000001414C0AC0
void* sub_00000001436FFFC0(void*, int, int);   // 0x00000001436FFFC0

// 0x00000001437D5A80
void* sub_00000001437D5A80(void* pArg1)
{
    int nLocal2;
    void* pLocal1 = &nLocal2;
    void* pLocal3 = sub_00000001436FFFC0(pArg1, ((Object_1437D5A80*)sub_00000001414C0AC0(pLocal1, 0))->n00, 0);
    return pLocal3;
}
