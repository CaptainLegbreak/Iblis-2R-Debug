// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457B6C80;
struct Object_1457B6C80_1;
struct Object_1457B6C80_2;
struct Object_1457B6C80_3;
struct Object_1457BF480;
struct Object_1457B6C80_3
{
    void* _unk0x00[2];
};
struct Object_1457B6C80_2
{
    void* _unk0x00[5];
    unsigned char n28;                      // 0x28
    char _unk0x29;
    short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[4];
};
struct Object_1457B6C80_1
{
    char _unk0x00[0xBC];
    unsigned int nBC;                       // 0xBC
};
struct Object_1457B6C80
{
    char _unk0x00[0x8];
    Object_1457BF480* p08;                  // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xA7];
    void* pC0;                              // 0xC0
    void* pC8;                              // 0xC8
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void sub_0000000145785E90(void*);   // 0x0000000145785E90
void* sub_0000000145786640(void*);   // 0x0000000145786640
void* sub_00000001457AA2A0(void*, void*);   // 0x00000001457AA2A0
void* sub_00000001457AA500(void*);   // 0x00000001457AA500
void* sub_00000001457AA750(void*);   // 0x00000001457AA750
bool sub_00000001457AB2E0(void*);   // 0x00000001457AB2E0
bool sub_00000001457AB320(void*);   // 0x00000001457AB320
void* sub_00000001457AB8F0(void*, void*);   // 0x00000001457AB8F0
void* sub_00000001457AB9F0(void*, void*);   // 0x00000001457AB9F0
bool sub_00000001457B23E0(void*, void*);   // 0x00000001457B23E0
void* sub_00000001457B24D0(void*);   // 0x00000001457B24D0
void* sub_00000001457B25D0(void*);   // 0x00000001457B25D0
void* sub_00000001457B3970(void*, void*);   // 0x00000001457B3970
void* sub_00000001457B3D60(void*, void*);   // 0x00000001457B3D60
void* sub_00000001457B4730(void*);   // 0x00000001457B4730
void* sub_00000001457B6730(void*, void*);   // 0x00000001457B6730
void* sub_00000001457B6F40(void*, void*);   // 0x00000001457B6F40
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001457BD170(void*, void*);   // 0x00000001457BD170
void sub_00000001457BDFD0(void*);   // 0x00000001457BDFD0
void* sub_00000001457BF480(Object_1457BF480*, void*, void*);   // 0x00000001457BF480

// 0x00000001457B6C80
void* sub_00000001457B6C80(Object_1457B6C80* pArg1, void* pArg2)
{
    unsigned char nLocal1 = !sub_00000001457AB320(pArg1->pC0) && !sub_00000001457AB2E0(pArg1->pC0) && (unsigned long long)sub_00000001457AA750(pArg1->p08) < (unsigned long long)((Object_1457B6C80_1*)sub_0000000145786640(&pArg1->n18))->nBC ? false : true;
    if (nLocal1)
    {
        void* pLocal2 = sub_00000001457B6730(pArg1, sub_00000001457AA750(pArg1->p08));
        Object_1457BF480* pLocal3 = pArg1->p08;
        Object_1457B6C80_2 tLocal4;
        sub_00000001457BF480(pLocal3, &tLocal4, pLocal2);
        Object_1457B6C80_2* pLocal5 = &tLocal4;
        void* pLocal6 = pArg1->pC8;
        void* pLocal7 = sub_00000001457AA750(pArg1->p08);
        sub_00000001457AB9F0(pLocal6, pLocal7);
        Object_1457B6C80_2* pLocal8 = pLocal5;
        void* pLocal9 = &pLocal5->n28;
        void* pLocal10 = pLocal9;
        void* pLocal11;
        sub_00000001457B3970(pLocal10, &pLocal11);
        void* pLocal12;
        sub_00000001457B3D60(pLocal10, &pLocal12);
        for (; sub_00000001457B23E0(&pLocal11, &pLocal12); sub_00000001457B25D0(&pLocal11))
        {
            Object_1457B6C80_3 tLocal13;
            sub_00000001457AA2A0(&tLocal13, sub_00000001457B24D0(&pLocal11));
            void* pLocal14 = pArg1->pC8;
            void* pLocal15 = sub_00000001457AA500(&tLocal13);
            sub_00000001457AB8F0(pLocal14, pLocal15);
            sub_0000000145785E90(&tLocal13);
        }
        if (sub_00000001457B4730(pLocal8) > nullptr && sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
            LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\message_processor.cpp", 236, (char const*)"TakeMessagesToSend: %zu messages were taken to be sent.", sub_00000001457B4730(pLocal8));
        sub_00000001457BD170(pArg2, pLocal8);
        sub_00000001457BDFD0(&tLocal4);
        return pArg2;
    }
    sub_00000001457B6F40(pArg1, pArg2);
    return pArg2;
}
