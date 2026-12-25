// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F4B40;
struct Result_140335510;
struct Result_140335510
{
    ~Result_140335510();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};

void* sub_0000000140363840(const Result_140335510&);   // 0x0000000140363840
// iblis: differs an object made on the spot is handed on
Result_140335510 sub_00000001408B1550(int);   // 0x00000001408B1550
// iblis: differs it hands back a struct
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x00000001408BD8A0
bool sub_00000001408BD8A0(void* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    bool nLocal1 = sub_0000000140363840(sub_00000001408B1550(nArg3)) > (void*)0 || sub_0000000140363840(sub_00000001408B1550(nArg4)) > (void*)0;
    if (nLocal1 && pArg2)
    {
        void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 849);
        void* pLocal3 = sub_0000000140A6C8B0(pLocal2, nArg3);
        void* pLocal4 = sub_0000000140A6C8B0(pLocal2, nArg4);
        nLocal1 = pLocal3 || pLocal4;
    }
    return (bool)nLocal1;
}
