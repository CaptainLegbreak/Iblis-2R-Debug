// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408BC7F0;
struct Object_1408BC7F0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void* GetItemInCursor();   // 0x000000014054CA80
void* sub_0000000140698380();   // 0x0000000140698380
void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001408BC7F0
void* sub_00000001408BC7F0(void* pArg1, Object_1408BC7F0* pArg2)
{
    int nLocal1 = 1;
    int nLocal2 = 1;
    void* pLocal3 = GetItemInCursor();
    if (pLocal3 && !sub_0000000140698380())
    {
        unsigned char nLocal5;
        unsigned char nLocal4;
        sub_0000000140A42040(pLocal3, &nLocal4, &nLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h", 0x7AC);
        nLocal1 = nLocal4;
        nLocal2 = nLocal5;
    }
    pArg2->n00 = nLocal1;
    pArg2->n04 = nLocal2;
    return pArg2;
}
