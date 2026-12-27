// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E14CF0;
struct Object_143E14CF0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern char g_0000000148937E60[];   // 0x0000000148937E60
namespace google { namespace protobuf {
void StartupProtobufLibrary();   // 0x0000000143BC5BF0
} }
void* sub_0000000143E15360(void*);   // 0x0000000143E15360

// 0x0000000143E14CF0
void* sub_0000000143E14CF0(Object_143E14CF0* pArg1, void* pArg2)
{
    sub_0000000143E15360(pArg1);
    pArg1->p00 = g_0000000148937E60;
    pArg1->p08 = pArg2;
    google::protobuf::StartupProtobufLibrary();
    return pArg1;
}
