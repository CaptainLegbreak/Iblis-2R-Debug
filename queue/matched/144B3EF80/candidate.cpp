// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144B3EF80;
struct Object_144B3EF80_1;
struct Object_144B3EF80_2;
struct Object_144B3EF80_2
{
    char _unk0x00[0x10];
};
struct Object_144B3EF80_1
{
    char _unk0x00[0x10];
};
struct Object_144B3EF80
{
    char _unk0x00[0x10];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void* sub_0000000144A376D0(void*, ...);   // 0x0000000144A376D0
// iblis: differs its verified types are not declared in this unit
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144ACB8C0(void*, void*);   // 0x0000000144ACB8C0
void* sub_0000000144ACCE50(void*, void*, void*);   // 0x0000000144ACCE50
void* sub_0000000144B3F280(void*, void*);   // 0x0000000144B3F280
void* sub_0000000144B3F2C0(void*, void*);   // 0x0000000144B3F2C0
void* sub_0000000144B3F300(void*, void*, void*);   // 0x0000000144B3F300
void* sub_0000000144B3F340(void*, void*, void*);   // 0x0000000144B3F340

// 0x0000000144B3EF80
void sub_0000000144B3EF80(void* pArg1, void* pArg2)
{
    do
    {
        if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 3 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 3 && sub_0000000144AC1CC0())
        {
            void* pLocal1 = sub_0000000144A376D0(nullptr);
            int nLocal2 = sub_0000000144AC1CC0();
            Object_144ABE670 tLocal3;
            sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rapidxml\\bgsxml.cpp", 14);
            Object_144B3EF80 tLocal4;
            void* pLocal5 = sub_0000000144ACB8C0(&tLocal3, sub_0000000144ACCE50(&tLocal4, (void*)"event", (void*)"rapidxml_parse_error"));
            Object_144B3EF80_1 tLocal6;
            void* pLocal7 = sub_0000000144B3F300(&tLocal6, (void*)"what", &pArg1);
            void* pLocal8 = sub_0000000144B3F280(pLocal5, pLocal7);
            Object_144B3EF80_2 tLocal9;
            void* pLocal10 = sub_0000000144B3F340(&tLocal9, (void*)"where", &pArg2);
            sub_0000000144B3F2C0(pLocal8, pLocal10);
            sub_0000000144ABE810(&tLocal3);
        }
    } while (0);
}
