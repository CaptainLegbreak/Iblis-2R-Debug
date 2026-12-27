// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143544910;
struct Object_1435E4540;
struct Object_1435E46F0;
struct Object_1435E47E0;
struct Object_1435E48D0;
struct Object_1435E7070;
struct Object_1435E3470;
struct Object_1435E3470_1;
struct Object_1435E3470_2;
struct Object_1435E3470_3;
struct Object_1435E3470_4;
struct Object_1435E3470_5;
struct Object_1435E3470_6;
struct Object_1435E3470
{
    char n00;                           // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x6];
    unsigned char n0B;                  // 0x0B
};
struct Object_1435E3470_1
{
    char _unk0x00[0x8];
    Object_1435E3470_2* p08;            // 0x08
};
struct Object_1435E3470_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x13];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x47];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x47];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x47];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x47];
    unsigned char n158;                 // 0x158
    char _unk0x159[0x47];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x47];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x7];
    unsigned char n1F0;                 // 0x1F0
    char _unk0x1F1[0x17];
    unsigned char n208;                 // 0x208
};
struct Object_1435E3470_3
{
    char n00;                           // 0x00
};
struct Object_1435E3470_4
{
    void* _unk0x00[4];
};
struct Object_1435E3470_5
{
    char n00;                           // 0x00
};
struct Object_1435E3470_6
{
    void* _unk0x00[4];
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000143531190
    void* _unk0x00[1];
};
bool bcIsDigit(unsigned int);   // 0x00000001408DC050
bool sub_0000000140FB2D00(void*, void*, unsigned long long);   // 0x0000000140FB2D00
void* GetAllocator();   // 0x0000000143537290
namespace bcString {
void* Data(Object_143544910*);   // 0x0000000143544910
}
bool sub_00000001435682C0(void*, void*, void*);   // 0x00000001435682C0
bool sub_00000001435E4540(void*, void*, void*, Object_1435E4540*);   // 0x00000001435E4540
unsigned char sub_00000001435E46F0(void*, void*, void*, Object_1435E46F0*);   // 0x00000001435E46F0
unsigned char sub_00000001435E47E0(void*, void*, void*, Object_1435E47E0*);   // 0x00000001435E47E0
bool sub_00000001435E48D0(void*, unsigned long long*, unsigned long long, Object_1435E48D0*);   // 0x00000001435E48D0
bool sub_00000001435E6550(void*, void*, void*, void*);   // 0x00000001435E6550
bool sub_00000001435E65F0(void*, void*, void*, void*);   // 0x00000001435E65F0
bool sub_00000001435E6730(void*, void*, void*, void*);   // 0x00000001435E6730
bool sub_00000001435E6A70(void*, void*, void*);   // 0x00000001435E6A70
void* sub_00000001435E6CB0(void*, long long, void*, int);   // 0x00000001435E6CB0
void* sub_00000001435E6D10(void*, int);   // 0x00000001435E6D10
void* sub_00000001435E6D80(void*, int);   // 0x00000001435E6D80
void sub_00000001435E7070(Object_1435E7070*, unsigned int);   // 0x00000001435E7070
void sub_00000001435E7170(void*, int);   // 0x00000001435E7170
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435E3470
unsigned char sub_00000001435E3470(Object_1435E3470_1* pArg1, Object_1435E3470* pArg2, void* pArg3, unsigned long long nArg4, void* pArg5)
{
    unsigned int nLocal1 = (unsigned int)(long long)((char*)pArg3 - (char*)pArg2);
    switch ((int)pArg2->n00)
    {
    case 100:
        if (sub_00000001435682C0(pArg2, (void*)"download", (void*)(unsigned long long)nLocal1))
        {
            return sub_00000001435E46F0((void*)"download", &nArg4, pArg5, (Object_1435E46F0*)(&pArg1->p08->n38));
        }
        if (sub_00000001435682C0(pArg2, (void*)"download-size", (void*)(unsigned long long)nLocal1))
        {
            return sub_00000001435E47E0((void*)"download-size", &nArg4, pArg5, (Object_1435E47E0*)(&pArg1->p08->n38));
        }
        break;
    case 101:
        if (sub_00000001435682C0(pArg2, (void*)"encoding", (void*)(unsigned long long)nLocal1))
        {
            return sub_00000001435E46F0((void*)"encoding", &nArg4, pArg5, (Object_1435E46F0*)(&pArg1->p08->n110));
        }
        if (sub_00000001435682C0(pArg2, (void*)"encoding-size", (void*)(unsigned long long)nLocal1))
        {
            return sub_00000001435E47E0((void*)"encoding-size", &nArg4, pArg5, (Object_1435E47E0*)(&pArg1->p08->n110));
        }
        break;
    case 105:
        if (sub_00000001435682C0(pArg2, (void*)"install", (void*)(unsigned long long)nLocal1))
        {
            return sub_00000001435E46F0((void*)"install", &nArg4, pArg5, (Object_1435E46F0*)(&pArg1->p08->n80));
        }
        if (sub_00000001435682C0(pArg2, (void*)"install-size", (void*)(unsigned long long)nLocal1))
        {
            return sub_00000001435E47E0((void*)"install-size", &nArg4, pArg5, (Object_1435E47E0*)(&pArg1->p08->n80));
        }
        break;
    case 112:
        if (sub_00000001435682C0(pArg2, (void*)"patch", (void*)(unsigned long long)nLocal1))
        {
            return (unsigned char)sub_00000001435E6730((void*)"patch", &nArg4, pArg5, &pArg1->p08->n00);
        }
        if (sub_00000001435682C0(pArg2, (void*)"patch-size", (void*)(unsigned long long)nLocal1))
        {
            return (unsigned char)sub_00000001435E65F0((void*)"patch-size", &nArg4, pArg5, &pArg1->p08->n10);
        }
        if (sub_00000001435682C0(pArg2, (void*)"patch-config", (void*)(unsigned long long)nLocal1))
        {
            return (unsigned char)sub_00000001435E6730((void*)"patch-config", &nArg4, pArg5, &pArg1->p08->n14);
        }
        if (sub_00000001435682C0(pArg2, (void*)"patch-index", (void*)(unsigned long long)nLocal1))
        {
            return sub_00000001435E46F0((void*)"patch-index", &nArg4, pArg5, (Object_1435E46F0*)(&pArg1->p08->n1A0));
        }
        if (sub_00000001435682C0(pArg2, (void*)"patch-index-size", (void*)(unsigned long long)nLocal1))
        {
            return sub_00000001435E47E0((void*)"patch-index-size", &nArg4, pArg5, (Object_1435E47E0*)(&pArg1->p08->n1A0));
        }
        if (sub_00000001435682C0(pArg2, (void*)"partial-priority", (void*)(unsigned long long)nLocal1))
        {
            return (unsigned char)sub_00000001435E6730((void*)"partial-priority", &nArg4, pArg5, &pArg1->p08->n24);
        }
        break;
    case 115:
        if (sub_00000001435682C0(pArg2, (void*)"size", (void*)(unsigned long long)nLocal1))
        {
            return sub_00000001435E46F0((void*)"size", &nArg4, pArg5, (Object_1435E46F0*)(&pArg1->p08->nC8));
        }
        if (sub_00000001435682C0(pArg2, (void*)"size-size", (void*)(unsigned long long)nLocal1))
        {
            return sub_00000001435E47E0((void*)"size-size", &nArg4, pArg5, (Object_1435E47E0*)(&pArg1->p08->nC8));
        }
        break;
    case 107:
    {
        if (sub_00000001435682C0(pArg2, (void*)"key-layout-index-bits", (void*)(unsigned long long)nLocal1))
        {
            return (unsigned char)sub_00000001435E6550((void*)"key-layout-index-bits", &nArg4, pArg5, &pArg1->p08->n1E8);
        }
        unsigned char aLocal3[] = { 107, 101, 121, 45, 108, 97, 121, 111, 117, 116, 45, 0 };
        int nLocal2 = 11;
        if (nLocal1 > 11 && sub_0000000140FB2D00(pArg2, aLocal3, 11))
        {
            void* pLocal4 = &pArg2->n0B;
            unsigned long long nLocal5 = (unsigned long long)pLocal4;
            while ((void*)nLocal5 < pArg3 && bcIsDigit(((Object_1435E3470_3*)nLocal5)->n00))
            {
                ++nLocal5;
            }
            int nLocal6 = 0;
            if (sub_00000001435E6A70(&pLocal4, (void*)nLocal5, &nLocal6) && pLocal4 == pArg3)
            {
                    Object_1435E3470_4 tLocal7;
                sub_00000001435E6CB0(&tLocal7, (long long)GetAllocator(), pArg2, nLocal1);
                sub_00000001435E7170(&pArg1->p08->n1F0, nLocal6 + 1);
                void* pLocal8 = sub_00000001435E6D80(&pArg1->p08->n1F0, nLocal6);
                unsigned char nLocal9 = (unsigned char)sub_00000001435E4540(bcString::Data((Object_143544910*)(&tLocal7)), &nArg4, pArg5, (Object_1435E4540*)pLocal8);
                ((Inner_141321170*)(&tLocal7))->Inner_141321170::~Inner_141321170();
                return (unsigned char)nLocal9;
            }
            else
            {
                if (true)
                {
                    LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 194, "Invalid build config. Key layout has malformed identifier, expected 'key-layout-<number>'.");
                }
                return 0;
            }
        }
        break;
    }
    case 118:
    {
        if (sub_00000001435682C0(pArg2, (void*)"vfs-root", (void*)(unsigned long long)nLocal1))
        {
            return sub_00000001435E46F0((void*)"vfs-root", &nArg4, pArg5, (Object_1435E46F0*)(&pArg1->p08->n158));
        }
        if (sub_00000001435682C0(pArg2, (void*)"vfs-root-size", (void*)(unsigned long long)nLocal1))
        {
            return sub_00000001435E47E0((void*)"vfs-root-size", &nArg4, pArg5, (Object_1435E47E0*)(&pArg1->p08->n158));
        }
        if (sub_00000001435682C0(pArg2, (void*)"vfs-root-espec", (void*)(unsigned long long)nLocal1))
        {
            return (unsigned char)sub_00000001435E48D0((void*)"vfs-root-espec", &nArg4, (unsigned long long)pArg5, (Object_1435E48D0*)(&pArg1->p08->n158));
        }
        unsigned char aLocal11[] = { 118, 102, 115, 45, 0 };
        int nLocal10 = 4;
        if (nLocal1 > 4 && sub_0000000140FB2D00(pArg2, aLocal11, 4))
        {
            void* pLocal12 = &pArg2->n04;
            unsigned long long nLocal13 = (unsigned long long)pLocal12;
            while ((void*)nLocal13 < pArg3 && bcIsDigit(((Object_1435E3470_5*)nLocal13)->n00))
            {
                ++nLocal13;
            }
            unsigned int nLocal14 = 0;
            if (sub_00000001435E6A70(&pLocal12, (void*)nLocal13, &nLocal14) && nLocal14 > 0)
            {
                    Object_1435E3470_6 tLocal15;
                sub_00000001435E6CB0(&tLocal15, (long long)GetAllocator(), pArg2, nLocal1);
                if (pLocal12 == pArg3)
                {
                    sub_00000001435E7070((Object_1435E7070*)(&pArg1->p08->n208), nLocal14);
                    unsigned char nLocal16 = sub_00000001435E46F0(bcString::Data((Object_143544910*)(&tLocal15)), &nArg4, pArg5, (Object_1435E46F0*)sub_00000001435E6D10(&pArg1->p08->n208, nLocal14 - 1));
                    ((Inner_141321170*)(&tLocal15))->Inner_141321170::~Inner_141321170();
                    return (unsigned char)nLocal16;
                }
                if (sub_00000001435682C0(pLocal12, (void*)"-size", (void*)((char*)pArg3 - (char*)pLocal12)))
                {
                    sub_00000001435E7070((Object_1435E7070*)(&pArg1->p08->n208), nLocal14);
                    unsigned char nLocal17 = sub_00000001435E47E0(bcString::Data((Object_143544910*)(&tLocal15)), &nArg4, pArg5, (Object_1435E47E0*)sub_00000001435E6D10(&pArg1->p08->n208, nLocal14 - 1));
                    ((Inner_141321170*)(&tLocal15))->Inner_141321170::~Inner_141321170();
                    return (unsigned char)nLocal17;
                }
                if (sub_00000001435682C0(pLocal12, (void*)"-espec", (void*)((char*)pArg3 - (char*)pLocal12)))
                {
                    sub_00000001435E7070((Object_1435E7070*)(&pArg1->p08->n208), nLocal14);
                    unsigned char nLocal18 = (unsigned char)sub_00000001435E48D0(bcString::Data((Object_143544910*)(&tLocal15)), &nArg4, (unsigned long long)pArg5, (Object_1435E48D0*)sub_00000001435E6D10(&pArg1->p08->n208, nLocal14 - 1));
                    ((Inner_141321170*)(&tLocal15))->Inner_141321170::~Inner_141321170();
                    return (unsigned char)nLocal18;
                }
                ((Inner_141321170*)(&tLocal15))->Inner_141321170::~Inner_141321170();
                break;
            }
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config_reader.cpp", 248, "Invalid build config. VFS manifest entry has malformed identifier, expected 'vfs-<number>'.");
            }
            return 0;
        }
    }
    }
    return 1;
}
