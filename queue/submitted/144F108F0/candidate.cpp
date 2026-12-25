// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F108F0;
struct Object_144F108F0_1;
struct Object_144F108F0
{
    unsigned short n00;                 // 0x00
};
struct Object_144F108F0_1
{
    char _unk0x00[0x2];
    char a02[1];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
bool sub_0000000144F0F810(void*);   // 0x0000000144F0F810
void* sub_0000000144F0F890(void*);   // 0x0000000144F0F890
unsigned short sub_0000000144F10ED0(unsigned short);   // 0x0000000144F10ED0

// 0x0000000144F108F0
void* sub_0000000144F108F0(void* pArg1, Object_144F108F0_1* pArg2, Object_144F108F0* pArg3, void* pArg4, unsigned long long nArg5)
{
    if (sub_0000000144F0F810(pArg1) == 8)
    {
        void* pLocal1 = (void*)2;
        void* pLocal2 = sub_0000000144F0F890(pArg1);
        if (pLocal2 >= (void*)2)
        {
            memcpy(pArg3, pArg2, 2);
            pArg3->n00 = sub_0000000144F10ED0(pArg3->n00);
        }
        else
        {
            pArg3->n00 = 1006;
        }
        if (pLocal2 > (void*)2)
        {
            void* pLocal3 = (char*)pLocal2 - 2;
            if (pArg4)
            {
                return memcpy(pArg4, &pArg2->a02[0], pLocal3 < (void*)nArg5 ? (unsigned long long)pLocal3 : nArg5);
            }
        }
    }
}
