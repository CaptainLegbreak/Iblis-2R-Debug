// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DA8EB0;
struct Object_144A28BB0;
struct Object_143DA8EB0
{
    char _unk0x00[0x90];
};

namespace google { namespace protobuf {
void StartupProtobufLibrary();   // 0x0000000143BC5BF0
} }
void sub_0000000143DB8600(void*);   // 0x0000000143DB8600
bool sub_0000000144A28420();   // 0x0000000144A28420
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000144A28BB0(Object_144A28BB0*);   // 0x0000000144A28BB0
bool sub_0000000144A28C40(void*);   // 0x0000000144A28C40
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000144A2ADD0();   // 0x0000000144A2ADD0
int sub_0000000144A39D30();   // 0x0000000144A39D30

// 0x0000000143DA8EB0
bool sub_0000000143DA8EB0(void* pArg1)
{
    bool bLocal1 = false;
    Object_143DA8EB0 tLocal2;
    sub_0000000144A28BB0((Object_144A28BB0*)(&tLocal2));
    bLocal1 = sub_0000000144A28C40(&tLocal2);
    google::protobuf::StartupProtobufLibrary();
    int nLocal3 = sub_0000000144A39D30();
    if (nLocal3 != 0)
    {
        sub_0000000144A2ADD0();
        bLocal1 = false;
    }
    sub_0000000144A28420();
    bool bLocal4 = bLocal1;
    sub_0000000143DB8600(&tLocal2);
    return bLocal4;
}
