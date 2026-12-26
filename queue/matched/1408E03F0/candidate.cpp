// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_140600FA0;
struct Object_1408E03F0;
struct Object_140600FA0
{
    Object_140600FA0(void*);   // 0x0000000140600FA0
    Object_140600FA0(const Object_140600FA0&);
    void* _unk0x00[2];
};
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1408E03F0
{
    char a00[1023];
};

struct Static_1404AAC00
{
    ~Static_1404AAC00();   // 0x00000001404B6510
    void* _unk0x00[1];
};
void sub_00000001408E47A0(void*, void*, int, int, int, int, int, int, void*, Object_140600FA0);   // 0x00000001408E47A0
// iblis: differs the caller passes 4 bytes
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000143776B80(void*, void*, void*);   // 0x0000000143776B80
extern "C" unsigned long long strlen(const char*);

// 0x00000001408E03F0
void sub_00000001408E03F0(void* pArg1, void* pArg2, int nArg3, unsigned char nArg4, void* pArg5, void* pArg6, void* pArg7)
{
    char aLocal1[1024] = "";
    sub_00000001408E47A0(pArg1, aLocal1, 0x400, 1, 0, 171, 64, nArg4, pArg6, Object_140600FA0(pArg7));
    if (!pArg5)
    {
        sub_0000000143776B80(pArg2, (void*)(long long)nArg3, aLocal1);
        ((Static_1404AAC00*)pArg7)->Static_1404AAC00::~Static_1404AAC00();
        return;
    }
    unsigned long long nLocal2 = strlen((const char*)aLocal1);
    if (!nLocal2)
    {
        sub_0000000143776B80(pArg2, (void*)(long long)nArg3, aLocal1);
        ((Static_1404AAC00*)pArg7)->Static_1404AAC00::~Static_1404AAC00();
        return;
    }
    unsigned long long nLocal3 = nLocal2 < 2 ? 0 : nLocal2 - 2;
    while (nLocal3 > 0 && (char)aLocal1[nLocal3] != 10)
    {
        --nLocal3;
    }
    if (!nLocal3)
    {
        sub_0000000143776B80(pArg2, (void*)(long long)nArg3, pArg5);
        sub_0000000143776B80(pArg2, (void*)(long long)nArg3, aLocal1);
    }
    else
    {
        void* pLocal4 = StrGetStringByKey(Object_140384160((void*)"newline"));
        void* pLocal5 = StrGetStringByKey(Object_140384160((void*)"KeyComma"));
        aLocal1[nLocal3] = 0;
        sub_0000000143776B80(pArg2, (void*)(long long)nArg3, aLocal1);
        sub_0000000143776B80(pArg2, (void*)(long long)nArg3, pLocal4);
        sub_0000000143776B80(pArg2, (void*)(long long)nArg3, pArg5);
        if ((char)aLocal1[nLocal2 - 1] == 10)
        {
            aLocal1[(nLocal2 - 1)] = 0;
        }
        sub_0000000143776B80(pArg2, (void*)(long long)nArg3, &aLocal1[nLocal3 + 1]);
        sub_0000000143776B80(pArg2, (void*)(long long)nArg3, pLocal5);
        sub_0000000143776B80(pArg2, (void*)(long long)nArg3, pLocal4);
    }
    ((Static_1404AAC00*)pArg7)->Static_1404AAC00::~Static_1404AAC00();
}
