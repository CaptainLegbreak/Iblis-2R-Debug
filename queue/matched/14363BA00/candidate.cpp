// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14363BA00;
struct Object_14363BA00_1;
struct Object_14363BA00
{
    char n00;                           // 0x00
};
struct Object_14363BA00_1
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001403624E0(void*, void*);   // 0x00000001403624E0
void* sub_00000001437768E0(void*, void*);   // 0x00000001437768E0

// 0x000000014363BA00
bool sub_000000014363BA00(void* pArg1, Object_14363BA00_1* pArg2)
{
    void* pLocal1 = (void*)10;
    void* pLocal2 = sub_00000001437768E0(pArg1, (void*)"0123456789aAbBcCdDeEfF");
    if (pLocal2 != (void*)10)
    {
        return false;
    }
    if ((char)((unsigned char*)pArg1)[10] != 46)
    {
        return false;
    }
    unsigned long long nLocal3 = 11;
    if (((Object_14363BA00*)((char*)pArg1 + nLocal3))->n00 == 95)
    {
        pArg2->n00 = 1;
        ++nLocal3;
    }
    return sub_00000001403624E0((char*)pArg1 + nLocal3, (char*)(void*)".idx" + 1);
}
