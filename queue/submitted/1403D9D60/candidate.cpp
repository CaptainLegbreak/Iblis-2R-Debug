// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DB850;
struct Object_1403DE4E0;
struct Writer_1400866F0;
struct Writer_1400866F0
{
    bool WriteBool(bool);   // 0x00000001403E1510
};

bool sub_00000001403DB850(Object_1403DB850*, unsigned char);   // 0x00000001403DB850
void sub_00000001403DE4E0(Object_1403DE4E0*, int);   // 0x00000001403DE4E0

// 0x00000001403D9D60
bool sub_00000001403D9D60(Object_1403DE4E0* pArg1, unsigned char nArg2)
{
    sub_00000001403DE4E0(pArg1, nArg2 ? 2 : 1);
    return sub_00000001403DB850((Object_1403DB850*)pArg1, ((Writer_1400866F0*)pArg1)->WriteBool(*(bool*)&nArg2));
}
