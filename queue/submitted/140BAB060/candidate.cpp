// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
void sub_0000000140B2B330(void*, unsigned short);   // 0x0000000140B2B330
int WaypointRecordConvertLevelId(unsigned char, int, void*);   // 0x0000000140B2B620
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BC35A0(void*, void*);   // 0x0000000140BC35A0
// iblis: differs the types here are placeholders, and the code is the same

namespace PlrMsgCheats {
// 0x0000000140BAB060
int Waypoints(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC35A0(pArg1, pArg2);
    int nLocal2 = 1;
    for (; nLocal2 < DataTablesGetNumLevels(pArg1->gameVersion); ++nLocal2)
    {
        int nLocal3 = nLocal2;
        unsigned short nLocal4;
        if (WaypointRecordConvertLevelId(pArg1->gameVersion, nLocal3, &nLocal4))
        {
            sub_0000000140B2B330(pLocal1, nLocal4);
        }
    }
    return 1;
}
}
