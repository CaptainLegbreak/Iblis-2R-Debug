// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C614D0;
struct Object_143476390;

char sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
// iblis: differs its result is read at the size this caller uses
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_0000000143476390(Object_143476390*, void*, void*, unsigned char);   // 0x0000000143476390
char sub_000000014347A7A0(int);   // 0x000000014347A7A0

// 0x0000000143478CB0
void* sub_0000000143478CB0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, int* pArg5)
{
    if (sub_000000014347A7A0(*pArg5))
    {
        if (pArg2 && !sub_0000000140C614D0((Object_140C614D0*)pArg3))
        {
            void* pLocal1 = sub_00000001433D7BB0((void*)88);
            return pLocal1 ? sub_0000000143476390((Object_143476390*)pLocal1, pArg2, pArg3, nArg4) : nullptr;
        }
        *pArg5 = 1;
    }
    return nullptr;
}
