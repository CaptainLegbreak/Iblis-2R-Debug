// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_140698700;
struct Object_140698700
{
    void* _unk0x00[2];
};

extern int g_0000000149E89AC8;   // 0x0000000149E89AC8
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
unsigned short sub_00000001404B9340();   // 0x00000001404B9340
void* StrGetStringByKey(void*);   // 0x0000000140F44630

// 0x0000000140698700
void* sub_0000000140698700(void* pArg1)
{
    void* pLocal1 = (void*)"Upgrade";
    if (!g_0000000149E89AC8)
    {
        pLocal1 = (void*)"OrificePanelTitle";
    }
    else
    {
        if ((short)sub_00000001404B9340() == 511)
        {
            pLocal1 = (void*)"Addsocketsui";
        }
        else
        {
            if ((short)sub_00000001404B9340() == 512)
            {
                pLocal1 = (void*)"Personalizeui";
            }
        }
    }
    Object_140698700 tLocal3;
    void* pLocal2 = &tLocal3;
    return StrGetStringByKey(from_c_str((Object_140384160*)pLocal2, pLocal1));
}
