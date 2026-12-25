// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001403DB850(void*, unsigned char);   // 0x00000001403DB850
void sub_00000001403DE4E0(void*, int);   // 0x00000001403DE4E0
// iblis: differs this caller does not show the class behind the pointer
class Writer_1400866F0
{
public:
    static bool WriteBool(void*, unsigned char);   // 0x00000001403E1510
};

// 0x00000001403D9D60
bool sub_00000001403D9D60(void* pArg1, unsigned char nArg2)
{
    sub_00000001403DE4E0(pArg1, nArg2 ? 2 : 1);
    return sub_00000001403DB850(pArg1, Writer_1400866F0::WriteBool(pArg1, nArg2));
}
