// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404D8090;
struct Object_1404D8090_1;
struct Object_1404D8090
{
    char _unk0x00[0xA];
};
struct Object_1404D8090_1
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
};

extern char g_000000014995E920[];   // 0x000000014995E920
bool sub_00000001404D8010(int, unsigned short, void**);   // 0x00000001404D8010

// 0x00000001404D8090
void sub_00000001404D8090()
{
    int nLocal1 = 0;
    for (; nLocal1 < 138; ++nLocal1)
    {
        Object_1404D8090_1* pLocal2 = (Object_1404D8090_1*)((Object_1404D8090*)g_000000014995E920 + nLocal1);
        if (pLocal2->n04 > 223 && (unsigned int)pLocal2->n00 < 69)
        {
            switch ((int)pLocal2->n04)
            {
            case 256:
                if (!sub_00000001404D8010(pLocal2->n00, pLocal2->n04, 0))
                {
                    pLocal2->n04 = 0xFFFF;
                }
                break;
            case 257:
                if (!sub_00000001404D8010(pLocal2->n00, pLocal2->n04, 0))
                {
                    pLocal2->n04 = 0xFFFF;
                }
                break;
            case 258:
                if (!sub_00000001404D8010(pLocal2->n00, pLocal2->n04, 0))
                {
                    pLocal2->n04 = 0xFFFF;
                }
                break;
            case 259:
                if (!sub_00000001404D8010(pLocal2->n00, pLocal2->n04, 0))
                {
                    pLocal2->n04 = 0xFFFF;
                }
                break;
            case 260:
                if (!sub_00000001404D8010(pLocal2->n00, pLocal2->n04, 0))
                {
                    pLocal2->n04 = 0xFFFF;
                }
            }
        }
    }
}
