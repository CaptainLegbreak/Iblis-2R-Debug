// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_1416D2380;
struct Object_1406921E0;
struct Object_1406921E0_1;
struct Object_1406921E0_2;
struct Object_1406921E0_3;
struct Object_1406921E0
{
    void* _unk0x00[6];
};
struct Object_1406921E0_1
{
    long long _unk0x00[36];
};
struct Object_1406921E0_2
{
    void* _unk0x00[36];
};
struct Object_1406921E0_3
{
    void* _unk0x00[5];
};

struct Array_14040E250
{
    ~Array_14040E250();   // 0x000000014040E250
    void* _unk0x00[1];
};
extern char g_0000000145C6CF24[];   // 0x0000000145C6CF24
void* sub_0000000140335370(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140383FB0(void*, void*, void*);   // 0x0000000140383FB0
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_00000001403FBA60(void*, void*);   // 0x00000001403FBA60
void* sub_00000001403FCC10(void*, void*);   // 0x00000001403FCC10
void* sub_0000000140406AD0(void*);   // 0x0000000140406AD0
void* sub_0000000140694AB0(void*, int, int);   // 0x0000000140694AB0
void* sub_0000000140695990(void*, void*, void*);   // 0x0000000140695990
int DataTablesGetNumMonUniqueMods(unsigned char);   // 0x00000001406962B0
float GetScale_14019F160();   // 0x000000014158F060
int sub_00000001416D2380(void*, Object_1416D2380*, float);   // 0x00000001416D2380
extern "C" unsigned long long strlen(const char*);

// 0x00000001406921E0
void* sub_00000001406921E0(void* pArg1, unsigned char nArg2, void* pArg3, unsigned int nArg4, int nArg5, void* pArg6)
{
    int nLocal1 = 0;
    void* pLocal2 = 0;
    int nLocal3 = 0;
    if (!bcIsStrNullOrEmpty((char*)pArg6))
    {
        ++nLocal1;
        pLocal2 = (char*)pLocal2 + strlen((const char*)pArg6);
        nLocal3 += sub_00000001416D2380(pArg6, 0, GetScale_14019F160());
    }
    Object_1406921E0 tLocal4;
    sub_0000000140406AD0(&tLocal4);
    void* pLocal5 = &tLocal4;
    unsigned char nLocal7;
    Object_1406921E0_1 tLocal6;
    sub_0000000140383FB0(&tLocal6, g_0000000145C6CF24, sub_0000000140335370(&nLocal7));
    unsigned int nLocal8 = 0;
    for (; nLocal8 < nArg4; ++nLocal8)
    {
        int nLocal9 = ((unsigned char*)pArg3)[nLocal8];
        if (nLocal9 > 0 && nLocal9 < DataTablesGetNumMonUniqueMods(nArg2))
        {
            Object_1406921E0_2 tLocal10;
            sub_0000000140694AB0(&tLocal10, nLocal9, nArg5);
            if (sub_0000000140363840(&tLocal10) > (void*)0)
            {
                if (nLocal1 > 0)
                {
                    Object_1406921E0_3 tLocal11;
                    sub_00000001403FCC10(&tLocal10, sub_0000000140695990(&tLocal11, pLocal5, &tLocal10));
                    FreeBuffer(*(Buffer*)(&tLocal11));
                }
                if ((char*)pLocal2 + (long long)sub_0000000140363840(&tLocal10) >= (void*)255)
                {
                    sub_0000000140386330(&tLocal10);
                    break;
                }
                sub_000000014038C1A0(&tLocal6, (Object_14038C1A0*)(&tLocal10));
                pLocal2 = (char*)pLocal2 + (long long)sub_0000000140363840(&tLocal10);
                float fLocal12 = GetScale_14019F160();
                void* pLocal13 = sub_000000014033DC20(&tLocal10);
                nLocal3 += sub_00000001416D2380(pLocal13, 0, fLocal12);
                ++nLocal1;
                int nLocal14 = 480;
                if (nLocal3 > 480)
                {
                    sub_0000000140386330(&tLocal10);
                    break;
                }
            }
            sub_0000000140386330(&tLocal10);
        }
    }
    sub_00000001403FBA60(pArg1, &tLocal6);
    sub_0000000140386330(&tLocal6);
    ((Array_14040E250*)(&tLocal4))->Array_14040E250::~Array_14040E250();
    return pArg1;
}
