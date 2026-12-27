// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BC6A10;
struct Object_143BC6A10_1;
struct Object_143BC6A10_2;
struct Object_143BC6A10
{
    char _unk0x00[0x8];
    void* function_;                        // 0x08
    unsigned char self_deleting_;           // 0x10
};
struct Object_143BC6A10_1
{
    void* p00;                              // 0x00
};
struct Object_143BC6A10_2
{
    Object_143BC6A10_1* p00;                // 0x00
};


namespace google { namespace protobuf { namespace internal { namespace FunctionClosure0 { void Run(Object_143BC6A10* pArg1); } } } }

// 0x0000000143BC6A10
void google::protobuf::internal::FunctionClosure0::Run(Object_143BC6A10* pArg1)
{
    unsigned char needs_delete = pArg1->self_deleting_;
    ((void (*)())pArg1->function_)();
    if (needs_delete)
    {
        Object_143BC6A10_2* pLocal2 = (Object_143BC6A10_2*)pArg1;
        void* pLocal4;
        if (pLocal2)
        {
            void* pLocal3 = pLocal2->p00->p00;
            pLocal4 = ((void* (*)(void*, int))pLocal3)(pLocal2, 1);
            return;
        }
        pLocal4 = 0;
    }
}
