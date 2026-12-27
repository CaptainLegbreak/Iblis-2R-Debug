// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408CBF00;
struct Object_140C6BB50;

void* GetItemInCursor();   // 0x000000014054CA80
bool sub_0000000140550B90(void*);   // 0x0000000140550B90
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
bool sub_0000000140746560();   // 0x0000000140746560
void* sub_0000000140892460(void*, void*);   // 0x0000000140892460
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_0000000140892660();   // 0x0000000140892660
void sub_00000001408CB050(void*, void*, unsigned char, unsigned char);   // 0x00000001408CB050
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001408CBF00(Object_1408CBF00*);   // 0x00000001408CBF00
bool sub_0000000140C6BB50(Object_140C6BB50*);   // 0x0000000140C6BB50
int OsInputIsKeyDown(int);   // 0x00000001436F0B20

// 0x00000001408CB5C0
void* sub_00000001408CB5C0(Object_1408CBF00* pArg1, void* pArg2)
{
    Object_140C6BB50* pLocal1 = (Object_140C6BB50*)sub_00000001408CBF00(pArg1);
    unsigned char nLocal2 = sub_0000000140892660();
    bool bLocal3 = sub_0000000140C6BB50(pLocal1);
    unsigned char nLocal4 = *(unsigned char*)sub_0000000140892460(&bLocal3, &nLocal2);
    void* pLocal5 = GetItemInCursor();
    if (!pLocal5 && nLocal4)
    {
        unsigned char nLocal6 = 0;
        if (OsInputIsKeyDown(17))
        {
            if (OsInputIsKeyDown(16) && sub_0000000140746560())
            {
                sub_00000001408CB050(pArg1, &pArg2, 3, nLocal4);
                nLocal6 = 1;
            }
            else if (sub_0000000140550B90(pLocal1))
            {
                sub_00000001408CB050(pArg1, &pArg2, 0, nLocal4);
                nLocal6 = 1;
            }
        }
        if (!nLocal6)
            return sub_0000000140601530(3, nullptr, 0, 0, 0);
    }
}
