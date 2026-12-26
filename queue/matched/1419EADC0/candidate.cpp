// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall closesocket(void*);
extern "C" __declspec(dllimport) void __stdcall WSACleanup();
struct Object_1419EADC0;
struct Object_1419EADC0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};


// 0x00000001419EADC0
void sub_00000001419EADC0(Object_1419EADC0* pArg1)
{
    if (pArg1->n00 != -1)
    {
        closesocket((void*)(long long)pArg1->n00);
        pArg1->n00 = -1;
        WSACleanup();
    }
    pArg1->n04 = 0;
}
