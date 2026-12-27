// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149C760F8[];   // 0x0000000149C760F8
void* c_str(void*);   // 0x000000014033DC20
int fprintf(void*, void*, ...);   // 0x0000000140905B70
extern "C" int fflush(void*);
extern "C" void* __acrt_iob_func(unsigned int);

namespace google { namespace protobuf { namespace internal { int DefaultLogHandler(int level, void* filename, int line, void* message); } } }

// 0x0000000143BC5DD0
int google::protobuf::internal::DefaultLogHandler(int level, void* filename, int line, void* message)
{
    void* pLocal1 = c_str(message);
    void* pLocal2 = (void*)((long long*)g_0000000149C760F8)[level];
    void* pLocal3 = __acrt_iob_func(2);
    fprintf(pLocal3, (void*)"[libprotobuf %s %s:%d] %s\n", pLocal2, filename, line, pLocal1);
    return fflush(__acrt_iob_func(2));
}
