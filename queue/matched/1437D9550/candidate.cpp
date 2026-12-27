// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437D9550;
struct Object_1437D9550_1;
struct Object_1437D9550_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1437D9550
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x6];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void* sub_00000001437D9430();   // 0x00000001437D9430
class SErrStatic
{
public:
    static void* Get();   // 0x00000001437E1C10
};
extern "C" __declspec(dllimport) void* GetProcessHeap();
extern "C" __declspec(dllimport) void* HeapAlloc(void*, int, int);

// 0x00000001437D9550
void sub_00000001437D9550(unsigned short facility)
{
    Object_1437D9550** nextptr = (Object_1437D9550**)(&((Object_1437D9550_1*)SErrStatic::Get())->n08);
    while (*nextptr)
    {
        nextptr = (Object_1437D9550**)(&(*nextptr)->p10);
    }
    *nextptr = (Object_1437D9550*)HeapAlloc(GetProcessHeap(), 4, 24);
    (*nextptr)->n00 = facility;
    void* pLocal2 = sub_00000001437D9430();
    (*nextptr)->p08 = pLocal2;
    (*nextptr)->p10 = nullptr;
}
