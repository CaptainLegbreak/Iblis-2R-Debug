// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14373D540;
struct Object_14373DB70;
namespace stdext { class output_stream { public: virtual void vf0(); }; }
namespace stdext { class seekable { public: virtual void vf0(); }; }
struct Object_14373DB70
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};

void sub_000000014373D540(Object_14373D540*, void*);   // 0x000000014373D540

namespace stdext { namespace seekable_buffered_output_stream { void attach(Object_14373DB70* pArg1, void* stream); } }

// 0x000000014373DB70
void stdext::seekable_buffered_output_stream::attach(Object_14373DB70* pArg1, void* stream)
{
    sub_000000014373D540((Object_14373D540*)pArg1, stream);
    pArg1->p38 = &dynamic_cast<stdext::seekable&>(*(stdext::output_stream*)stream);
}
