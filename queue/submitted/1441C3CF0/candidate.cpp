// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441C3C60;

void* sub_00000001441C3C60(Object_1441C3C60*);   // 0x00000001441C3C60

// 0x00000001441C3CF0
void* sub_00000001441C3CF0(unsigned long long nArg1, void* pArg2)
{
    pArg2 = (char*)pArg2 + nArg1;
    if (pArg2 < (void*)nArg1)
    {
        return 0;
    }
    return sub_00000001441C3C60((Object_1441C3C60*)pArg2);
}
