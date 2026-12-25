// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F2AB50;
struct Object_140F2AB50
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};

void sub_0000000140B2B330(void*, unsigned short);   // 0x0000000140B2B330
int WaypointRecordConvertLevelId(unsigned char, int, void*);   // 0x0000000140B2B620
void* sub_0000000140BC35A0(void*, void*);   // 0x0000000140BC35A0

// 0x0000000140F2AB50
void ACT4Q2_ActivateHarrogathWaypoint(Object_140F2AB50* pArg1, void* pArg2)
{
    unsigned short nLocal1;
    if (WaypointRecordConvertLevelId(pArg1->n106, 109, &nLocal1))
    {
        unsigned short nLocal2 = nLocal1;
        void* pLocal3 = sub_0000000140BC35A0(pArg1, pArg2);
        sub_0000000140B2B330(pLocal3, nLocal2);
    }
}
