// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14050E9F0;
struct Roster;
struct Object_14050ED60;
struct Object_14050ED60
{
    char _unk0x00[0x5A];
    unsigned short n5A;                 // 0x5A
};

extern Roster* sgptRosterList;   // 0x0000000149D808A0
void* sub_000000014050E900(unsigned short);   // 0x000000014050E900
void sub_000000014050E9F0(Object_14050E9F0*);   // 0x000000014050E9F0

// 0x000000014050ED60
void sub_000000014050ED60()
{
    while (sgptRosterList)
    {
        void* pLocal1 = sub_000000014050E900(((Object_14050ED60*)sgptRosterList)->n5A);
        sub_000000014050E9F0((Object_14050E9F0*)pLocal1);
    }
}
