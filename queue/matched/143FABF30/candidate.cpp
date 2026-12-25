// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FACA80;
struct Object_143FABF30;
struct Object_143FABF30
{
    char _unk0x00[0x108];
    unsigned char n108;                 // 0x108
};

void* sub_0000000140646A70(void*);   // 0x0000000140646A70
void sub_00000001406FA880(unsigned char*, unsigned char);   // 0x00000001406FA880
void* sub_0000000143FACA80(Object_143FACA80*);   // 0x0000000143FACA80
void* sub_0000000143FB26E0(void*);   // 0x0000000143FB26E0

// 0x0000000143FABF30
void sub_0000000143FABF30(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_0000000143FACA80((Object_143FACA80*)pArg1);
    if (pLocal1)
    {
        void* pLocal2 = pLocal1;
        Object_143FABF30* pLocal3 = (Object_143FABF30*)sub_0000000140646A70(pLocal2);
        void* pLocal4 = sub_0000000143FB26E0(pLocal2);
        for (; pLocal3 != pLocal4; pLocal3 = (Object_143FABF30*)(&pLocal3->n108))
        {
            void* pLocal5 = pLocal3;
            sub_00000001406FA880((unsigned char*)pLocal5, nArg2);
        }
    }
}
