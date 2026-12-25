// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall WSAStartup(unsigned short, void*);
extern "C" __declspec(dllimport) int __stdcall socket(int, int, int);
extern "C" __declspec(dllimport) void __stdcall WSACleanup();
extern "C" __declspec(dllimport) void __stdcall setsockopt(void*, int, int, void*, int);
extern "C" __declspec(dllimport) unsigned short __stdcall htons(unsigned short);
extern "C" __declspec(dllimport) int __stdcall bind(void*, void*, int);
extern "C" __declspec(dllimport) int __stdcall listen(void*, int);
extern "C" __declspec(dllimport) int __stdcall accept(void*, int, int);
extern "C" __declspec(dllimport) void __stdcall closesocket(void*);
struct Object_1419EAA60;
struct Object_1419EAA60_1;
struct Object_1419EAA60_2;
struct Object_1419EAA60
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned short n08;                 // 0x08
};
struct Object_1419EAA60_1
{
    long long _unk0x00[52];
};
struct Object_1419EAA60_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    void* _unk0x08[1];
};

void sub_00000001419EADC0(void*);   // 0x00000001419EADC0
bool sub_00000001419EAE50(void*);   // 0x00000001419EAE50

// 0x00000001419EAA60
void sub_00000001419EAA60(Object_1419EAA60* pArg1)
{
    if (!pArg1->n04)
    {
        if (pArg1->n00 == -1)
        {
            Object_1419EAA60_1 tLocal1;
            if (WSAStartup(514, &tLocal1))
            {
                return;
            }
            pArg1->n00 = socket(2, 1, 6);
            if (pArg1->n00 == -1)
            {
                WSACleanup();
                return;
            }
            int nLocal2 = 1;
            setsockopt((void*)(long long)pArg1->n00, 0xFFFF, 4, &nLocal2, 4);
            Object_1419EAA60_2 tLocal3 = {};
            tLocal3.n00 = 2;
            tLocal3.n02 = htons(pArg1->n08);
            tLocal3.n04 = 0;
            int nLocal4 = bind((void*)(long long)pArg1->n00, &tLocal3, 16);
            if (nLocal4 == -1)
            {
                sub_00000001419EADC0(pArg1);
                return;
            }
            nLocal4 = listen((void*)(long long)pArg1->n00, 1);
            if (nLocal4 == -1)
            {
                sub_00000001419EADC0(pArg1);
                return;
            }
        }
        if (sub_00000001419EAE50(pArg1))
        {
            int nLocal5 = accept((void*)(long long)pArg1->n00, 0, 0);
            if (nLocal5 == -1)
            {
                sub_00000001419EADC0(pArg1);
                return;
            }
            else
            {
                int nLocal6 = 1;
                setsockopt((void*)(long long)nLocal5, 6, 1, &nLocal6, 4);
                closesocket((void*)(long long)pArg1->n00);
                pArg1->n00 = nLocal5;
                pArg1->n04 = 1;
            }
        }
    }
}
