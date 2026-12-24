#pragma pack(push, 4)
struct Entry_1405A1630
{
    int n00;                                    // 0x00
    int nRecord;                                // 0x04
    int n08;                                    // 0x08
    void* pKey;                                 // 0x0C
    char aUnk14[0x3c - 0x14];
    int nState;                                 // 0x3C
};
#pragma pack(pop)

extern Entry_1405A1630** g_0000000141D23060;
extern unsigned long long g_0000000141D23068;
void StopEntry(Entry_1405A1630* pEntry);

extern int g_0000000149E8C244;     // 0x0000000149E8C244
extern int g_0000000149E8C250;     // 0x0000000149E8C250
extern int g_0000000149E8C24C;     // 0x0000000149E8C24C
extern int g_0000000149E8C248;     // 0x0000000149E8C248
extern void* g_0000000149E8C238;   // 0x0000000149E8C238
extern void* g_0000000149E8C230;   // 0x0000000149E8C230
extern int g_0000000149E8C240;     // 0x0000000149E8C240

// Stops the listed entry that has the key.
void StopByKey_140178AF0(void* pKey);   // 0x0000000140601A30

// Clears the state and stops the two entries it holds.
// 0x00000001406EE400
void sub_00000001406EE400()
{
    g_0000000149E8C248 = 0;
    g_0000000149E8C24C = 0;
    g_0000000149E8C250 = 0;
    if (g_0000000149E8C230)
    {
        StopByKey_140178AF0(g_0000000149E8C230);
        g_0000000149E8C230 = nullptr;
    }
    g_0000000149E8C240 = 0;
    if (g_0000000149E8C238)
    {
        StopByKey_140178AF0(g_0000000149E8C238);
        g_0000000149E8C238 = nullptr;
    }
    g_0000000149E8C244 = 0;
}
