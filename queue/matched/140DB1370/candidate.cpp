// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C83F60;
struct Object_140DB1370;
struct Object_140DB1370
{
    int n00;                            // 0x00
};

void sub_0000000140C83F60(Object_140C83F60*, void**);   // 0x0000000140C83F60
int sub_0000000140DB7D40(void*, void*, void*, void*, unsigned char);   // 0x0000000140DB7D40

// 0x0000000140DB1370
void sub_0000000140DB1370(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140DB1370* pLocal1;
    sub_0000000140C83F60((Object_140C83F60*)pArg2, (void**)(&pLocal1));
    if (!pLocal1->n00)
    {
        return;
    }
    sub_0000000140DB7D40(pArg1, pArg3, pArg2, pLocal1, 0);
}
