// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14373D410;
struct Object_14373D950;
namespace stdext { class input_stream { public: virtual void vf0(); }; }
namespace stdext { class seekable { public: virtual void vf0(); }; }
struct Object_14373D950
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};

void sub_000000014373D410(Object_14373D410*, void*);   // 0x000000014373D410

// 0x000000014373D950
void sub_000000014373D950(Object_14373D950* pArg1, void* stream)
{
    sub_000000014373D410((Object_14373D410*)pArg1, stream);
    pArg1->p48 = &dynamic_cast<stdext::seekable&>(*(stdext::input_stream*)stream);
}
