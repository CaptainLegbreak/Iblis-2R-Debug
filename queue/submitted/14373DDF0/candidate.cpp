// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143740E50;
struct Object_14373DDF0;
namespace stdext { class stream { public: virtual void vf0(); }; }
namespace stdext { class seekable { public: virtual void vf0(); }; }
struct Object_14373DDF0
{
    char _unk0x00[0x68];
    void* p68;                          // 0x68
};

void sub_000000014373D6C0(Object_143740E50*, void*);   // 0x000000014373D6C0

namespace stdext { namespace seekable_buffered_stream { void attach(Object_14373DDF0* pArg1, void* pArg2); } }

// 0x000000014373DDF0
void stdext::seekable_buffered_stream::attach(Object_14373DDF0* pArg1, void* pArg2)
{
    sub_000000014373D6C0((Object_143740E50*)pArg1, pArg2);
    pArg1->p68 = &dynamic_cast<stdext::seekable&>(*(stdext::stream*)pArg2);
}
