// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;
struct Object_141441AF0;

void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_000000014105EC30(void*, int);   // 0x000000014105EC30
bool sub_0000000141254D50(void*, int);   // 0x0000000141254D50
void* sub_000000014128DCC0(void*, int);   // 0x000000014128DCC0
unsigned char sub_0000000141441AF0(Object_141441AF0*, void*, void*, int, int, void*, int);   // 0x0000000141441AF0

// 0x0000000141149250
bool sub_0000000141149250(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6)
{
    int nLocal1 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2));
    if (sub_0000000141254D50(pArg4, nLocal1))
    {
        void* pLocal2 = sub_000000014105EC30(pArg4, nLocal1);
        if (pLocal2)
        {
            Object_141441AF0* pLocal3 = (Object_141441AF0*)sub_000000014128DCC0(pArg4, nLocal1);
            if (pLocal3 && !sub_0000000141441AF0(pLocal3, pArg3, pLocal2, nArg5, nArg6, pArg4, nLocal1))
            {
                bool bLocal4 = false;
                sub_0000000140679190(pArg2);
                return bLocal4;
            }
            if (nArg5 == 0 && (nArg6 == 1 || nArg6 == 5) || nArg5 == 1 && nArg6 == 1)
            {
                bool bLocal5 = false;
                sub_0000000140679190(pArg2);
                return bLocal5;
            }
            if (nArg5 == 0 && nArg6 == 17 || nArg5 == 1 && nArg6 == 12)
            {
                bool bLocal6 = false;
                sub_0000000140679190(pArg2);
                return bLocal6;
            }
            if (nArg5 == 2 && (nArg6 == 0 || nArg6 == 2))
            {
                bool bLocal7 = false;
                sub_0000000140679190(pArg2);
                return bLocal7;
            }
        }
    }
    bool bLocal8 = true;
    sub_0000000140679190(pArg2);
    return bLocal8;
}
