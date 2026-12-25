// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404AAC00;
struct Object_1417A0C60;
struct Object_1417A0C60_1;
struct Object_1417A0C60_2;
struct Object_1417A0C60_3;
struct Object_1417A0C60_3
{
    void* _unk0x00[2];
};
struct Object_1417A0C60_2
{
    void* _unk0x00[2];
};
struct Object_1417A0C60_1
{
    void* _unk0x00[2];
};
struct Object_1417A0C60
{
    char _unk0x00[0x10];
};
struct Object_1404AAC00
{
    void* _unk0x00[3];
};

void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
bool sub_00000001410491B0(void*, void*);   // 0x00000001410491B0
void sub_0000000141066BA0(void*);   // 0x0000000141066BA0
void sub_00000001412C7B50(void*);   // 0x00000001412C7B50
void sub_00000001412CDDC0(void*);   // 0x00000001412CDDC0
void* sub_00000001413ED3E0(void*, void*);   // 0x00000001413ED3E0
void sub_0000000141702230(void*);   // 0x0000000141702230
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014177E620(void*, void*);   // 0x000000014177E620
void sub_00000001417A0210(void*, void*, unsigned char, void*);   // 0x00000001417A0210
void* sub_00000001417A8950(void*, void*);   // 0x00000001417A8950
void* sub_00000001417AC2B0(void*);   // 0x00000001417AC2B0
void* sub_00000001417AE0C0(void*);   // 0x00000001417AE0C0
void* sub_00000001417AE780(void*);   // 0x00000001417AE780

// 0x00000001417A0C60
void sub_00000001417A0C60(void* pArg1)
{
    sub_0000000141702230(pArg1);
    void* pLocal1 = sub_00000001417AC2B0(pArg1);
    void* pLocal2 = pLocal1;
    Object_1417A0C60* pLocal3 = (Object_1417A0C60*)sub_00000001417AE0C0(pLocal2);
    for (Object_1417A0C60* pLocal4 = (Object_1417A0C60*)sub_00000001417AE780(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_1417A0C60_1 tLocal5;
        sub_000000014177E620(&tLocal5, pLocal3);
        Object_1417A0C60_2 tLocal6;
        Object_1417A0C60_3 tLocal7;
        sub_00000001417A8950(&tLocal7, sub_00000001413ED3E0(&tLocal5, &tLocal6));
        sub_00000001412C7B50(&tLocal6);
        if (sub_00000001410491B0(&tLocal7, nullptr))
        {
            sub_0000000141066BA0(&tLocal7);
            sub_00000001412CDDC0(&tLocal5);
            continue;
        }
        Object_1404AAC00 tLocal8;
        Object_1404AAC00* pLocal9 = &tLocal8;
        sub_00000001417A0210(pArg1, &tLocal7, 0, sub_00000001404AAC00(pLocal9));
        sub_0000000141066BA0(&tLocal7);
        sub_00000001412CDDC0(&tLocal5);
    }
}
