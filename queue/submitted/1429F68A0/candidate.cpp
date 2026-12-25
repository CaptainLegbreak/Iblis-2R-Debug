// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_142995050;
struct Object_142995F60;
struct Object_1429F68A0;
struct Object_1429F68A0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    int _unk0x08;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* _unk0x10[2];
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014294DFB0();   // 0x000000014294DFB0
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
int sub_0000000142994530();   // 0x0000000142994530
// iblis: differs the result is used here
void sub_0000000142995050(Object_142995050*, int);   // 0x0000000142995050
void sub_0000000142995F60(int, Object_142995F60*);   // 0x0000000142995F60
void sub_0000000142996030(int);   // 0x0000000142996030
int sub_00000001429F9AA0(void*);   // 0x00000001429F9AA0
void sub_0000000142A068C0(void*, int);   // 0x0000000142A068C0

// 0x00000001429F68A0
int sub_00000001429F68A0(void* pArg1)
{
    Object_1429F68A0 tLocal1;
    sub_0000000142995050((Object_142995050*)sub_00000001403D4670((Object_1403D4670*)(&tLocal1.n04), 430.0f, 450.0f), 4);
    if (!sub_0000000142991060((void*)"Example: Property editor", pArg1, 0))
    {
        return sub_0000000142994530();
    }
    sub_00000001429F9AA0((void*)"This example shows how you may implement a property editor using two columns.\nAll objects/fields data are dummies here.\nRemember that in many simple cases, you can use ImGui::SameLine(xxx) to position\nyour cursor horizontally instead of using the Columns() API.");
    sub_0000000142995F60(10, (Object_142995F60*)sub_00000001403D4670((Object_1403D4670*)(&tLocal1.n0C), 2.0f, 2.0f));
    sub_000000014295CBA0(2, 0, 1);
    sub_000000014294DFB0();
    tLocal1.n00 = 0;
    for (; tLocal1.n00 < 3; ++tLocal1.n00)
    {
        sub_0000000142A068C0((void*)"Object", tLocal1.n00);
    }
    sub_000000014295CBA0(1, 0, 1);
    sub_000000014294DFB0();
    sub_0000000142996030(1);
    return sub_0000000142994530();
}
