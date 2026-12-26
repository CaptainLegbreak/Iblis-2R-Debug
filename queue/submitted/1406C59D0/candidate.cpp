// iblis: std:c++17
struct View_140426BE0
{
    View_140426BE0(const char*);   // 0x0000000140426BE0
    // iblis: differs the view's own constructor
    const char* pText;                  // 0x00
    unsigned long long nSize;           // 0x08
};
#pragma pack(push, 1)
struct Sound_1406C59D0
{
    int _unk0x00;
    int n04;                            // 0x04
    char _unk0x08[0x38];
    unsigned int n40;                   // 0x40
    int _unk0x44;
    unsigned short n48;                 // 0x48
    int n4A;                            // 0x4A
};
struct Channel_1406C8F60
{
    char a00[0x14];                     // 0x00
    Sound_1406C59D0* p14;               // 0x14
    char _unk0x1C[0x18];
};
#pragma pack(pop)
struct Object_1406C9190_1;
struct Channels_149E8A1D0
{
    Channel_1406C8F60* begin();   // 0x00000001406C8F60
    Channel_1406C8F60* end();   // 0x00000001406C9190
};

extern Channels_149E8A1D0 g_0000000149E8A1D0;   // 0x0000000149E8A1D0
// iblis: differs the types the code shows
extern void* g_0000000149E8AEE8;   // 0x0000000149E8AEE8
// iblis: differs the types the code shows
Channel_1406C8F60* SoundChannelFind(int);   // 0x00000001406C4F50
// iblis: differs the types the code shows
int sub_0000000140421580(int);   // 0x0000000140421580
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
const char* sub_00000001406C8D70(View_140426BE0, View_140426BE0);   // 0x00000001406C8D70
// iblis: differs the types the code shows
const unsigned short& sub_00000001406C6F70(const unsigned short&, const unsigned short&);   // 0x00000001406C6F70
// iblis: differs the types the code shows
bool sub_000000014060C5D0(void*);   // 0x000000014060C5D0
bool sub_0000000141566E10(void*);   // 0x0000000141566E10

// 0x00000001406C59D0
bool sub_00000001406C59D0(Sound_1406C59D0* pSound)
{
    if (!g_0000000149E8AEE8)
    {
        Channel_1406C8F60* pChannel = SoundChannelFind(pSound->n04);
        if (pChannel && pChannel->p14->n4A == 0 && pSound->n40 - pChannel->p14->n40 < 2 && pChannel->p14->n48 >= pSound->n48)
        {
            return false;
        }
    }
    else
    {
        int nGroup = sub_0000000140421580(pSound->n04);
        unsigned int nTicks = 4;
        View_140426BE0 tName((char*)sub_0000000140421DC0(nGroup, nullptr, 0) + 2);
        if (sub_00000001406C8D70(tName, "impact") || sub_00000001406C8D70(tName, "hit") || sub_00000001406C8D70(tName, "attack") || sub_00000001406C8D70(tName, "death"))
        {
            nTicks = 10;
        }
        unsigned short nVolume = pSound->n48 - sub_00000001406C6F70(pSound->n48, 75);
        for (Channel_1406C8F60& tChannel : g_0000000149E8A1D0)
        {
            if (!tChannel.p14)
            {
                continue;
            }
            if (sub_0000000140421580(tChannel.p14->n04) == nGroup)
            {
                bool bRecent = sub_000000014060C5D0(tChannel.a00) && sub_0000000141566E10(tChannel.a00) && tChannel.p14->n48 >= nVolume && pSound->n40 - tChannel.p14->n40 <= nTicks;
                if (bRecent)
                {
                    return false;
                }
            }
        }
    }
    return true;
}
