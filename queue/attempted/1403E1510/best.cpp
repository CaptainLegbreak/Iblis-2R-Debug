// rapidjson 1.1 Writer::WriteBool (writer.h).
// rapidjson 1.1 Writer<GenericStringBuffer<UTF8<>, CrtAllocator>> pieces: the output stack and its unsafe puts.
typedef unsigned long long size_t_rj;
typedef unsigned int SizeType;
namespace rapidjson {
class CrtAllocator;
namespace internal {
template <typename Allocator>
class Stack {
public:
    template<typename T>
    void Expand(size_t_rj count);
    template<typename T>
    void Reserve(size_t_rj count = 1);   // 0x00000001403DF340
    template<typename T>
    T* PushUnsafe(size_t_rj count = 1) {
        T* ret = reinterpret_cast<T*>(stackTop_);
        stackTop_ += sizeof(T) * count;
        return ret;
    }
    Allocator* allocator_;
    Allocator* ownAllocator_;
    char* stack_;
    char* stackTop_;
    char* stackEnd_;
    size_t_rj initialCapacity_;
};
} // namespace internal
struct StringBuffer {
    typedef char Ch;
    void Reserve(size_t_rj count);   // 0x00000001403DF340
    void PutUnsafe(Ch c);   // 0x00000001403DEBE0
    internal::Stack<CrtAllocator> stack_;
};
inline void PutReserve(StringBuffer& stream, size_t_rj count) { stream.Reserve(count); }
void PutUnsafe(StringBuffer& stream, char c);   // 0x00000001403DEBE0
} // namespace rapidjson

using namespace rapidjson;
struct Writer_1400866F0
{
    StringBuffer* os_;
    bool WriteBool(bool b);
};
// 0x00000001403E1510
bool Writer_1400866F0::WriteBool(bool b)
{
    if (b) {
        PutReserve(*os_, 4);
        PutUnsafe(*os_, 't'); PutUnsafe(*os_, 'r'); PutUnsafe(*os_, 'u'); PutUnsafe(*os_, 'e');
    }
    else {
        PutReserve(*os_, 5);
        PutUnsafe(*os_, 'f'); PutUnsafe(*os_, 'a'); PutUnsafe(*os_, 'l'); PutUnsafe(*os_, 's'); PutUnsafe(*os_, 'e');
    }
    return true;
}
