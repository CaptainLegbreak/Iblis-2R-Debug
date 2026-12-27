// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BAB060;
struct Object_140BAB060
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};

int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
void sub_0000000140B2B330(void*, unsigned short);   // 0x0000000140B2B330
int WaypointRecordConvertLevelId(unsigned char, int, void*);   // 0x0000000140B2B620
void* sub_0000000140BC35A0(void*, void*);   // 0x0000000140BC35A0

namespace PlrMsgCheats {
// 0x0000000140BAB060
int Waypoints(Object_140BAB060* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC35A0(pArg1, pArg2);
    int nLocal2 = 1;
    for (; nLocal2 < DataTablesGetNumLevels(pArg1->n106); ++nLocal2)
    {
        int nLocal3 = nLocal2;
        unsigned short nLocal4;
        if (WaypointRecordConvertLevelId(pArg1->n106, nLocal3, &nLocal4))
        {
            sub_0000000140B2B330(pLocal1, nLocal4);
        }
    }
    return 1;
}
}
