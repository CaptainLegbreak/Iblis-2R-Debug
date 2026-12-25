// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2DataTablesStrc;
struct Object_140A8F440;
struct Object_140A8F440_1;
struct Object_140A8F440_2;
struct Object_140A8F440_3;
struct Object_140A8F440_4;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140A8F440
{
    void* _unk0x00[2];
};
struct Object_140A8F440_1
{
    long long _unk0x00[5];
};
struct Object_140A8F440_2
{
    char _unk0x00[0xF70];
    unsigned char nF70;                 // 0xF70
    char _unk0xF71[0x59F];
    unsigned char n1510;                // 0x1510
};
struct Object_140A8F440_3
{
    void* _unk0x00[3];
};
struct Object_140A8F440_4
{
    void* _unk0x00[3];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140426BE0(void*, void*);   // 0x0000000140426BE0
int sub_0000000140495C10(char*, char const*, ...);   // 0x0000000140495C10
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140924630(void*, unsigned char, void*);   // 0x0000000140924630
void* sub_0000000140945F20(void*);   // 0x0000000140945F20
void sub_0000000140947F90(void*);   // 0x0000000140947F90
void* sub_0000000140AAC240(void*, unsigned char, void*, void*);   // 0x0000000140AAC240
void sub_0000000140ABBE30(void*, void*);   // 0x0000000140ABBE30
bool sub_00000001419A8ED0(void*);   // 0x00000001419A8ED0

// 0x0000000140A8F440
void sub_0000000140A8F440(unsigned char nArg1)
{
    void* pLocal1 = (void*)"customnpcs";
    Object_140A8F440 tLocal2;
    sub_0000000140426BE0(&tLocal2, pLocal1);
    Object_140A8F440_1 tLocal3;
    sub_0000000140924630(&tLocal3, nArg1, &tLocal2);
    void* pLocal4 = &tLocal3;
    char aLocal5[272];
    sub_0000000140495C10((char*)aLocal5, "%s\\%s%s", c_str(pLocal4), pLocal1, (void*)".bin");
    char aLocal6[272];
    sub_0000000140495C10((char*)aLocal6, "%s\\%s%s", c_str(pLocal4), pLocal1, (void*)".txt");
    Object_140A8F440_2* pLocal7 = (Object_140A8F440_2*)DataTablesGetInstance(nArg1);
    if (!sub_00000001419A8ED0(aLocal5) && !sub_00000001419A8ED0(aLocal6))
    {
        Object_140A8F440_3 tLocal8;
        sub_0000000140ABBE30(&pLocal7->n1510, sub_0000000140945F20(&tLocal8));
        sub_0000000140947F90(&tLocal8);
        FreeBuffer(*(Buffer*)(&tLocal3));
        return;
    }
    BinField aLocal10[] = 
    {
        {"class", 17, 0, 0, &pLocal7->nF70},
        {"shouldtalk", 4, 0, 2, nullptr},
        {"talkact", 4, 0, 3, nullptr},
        {"talkfile", 1, 259, 4, nullptr},
        {"talkplayerread", 4, 0, 264, nullptr},
        {"talkwelcomegreeting", 4, 0, 265, nullptr},
        {"talktransporter", 4, 0, 266, nullptr},
        {"talknointro", 4, 0, 267, nullptr},
        {"talkgreetthistime", 4, 0, 268, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140A8F440_4 tLocal9;
    sub_0000000140ABBE30(&pLocal7->n1510, sub_0000000140AAC240(&tLocal9, nArg1, (void*)"customnpcs", aLocal10));
    sub_0000000140947F90(&tLocal9);
    FreeBuffer(*(Buffer*)(&tLocal3));
}
