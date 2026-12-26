#include <string>
namespace Imf
{
    class Attribute
    {
    public:
        virtual ~Attribute();
    };
    template <class T> class TypedAttribute : public Attribute
    {
    public:
        virtual ~TypedAttribute();
        T _value;
    };
    struct Name
    {
        Name(const char*);   // 0x00000001431F1500
        char a00[0x100];
    };
    struct Pair { char a00[0x100]; Attribute* second; };
    struct ConstIterator
    {
        ~ConstIterator();   // 0x00000001431F1A50
        bool operator==(const ConstIterator&) const;   // 0x00000001431F21C0
        Pair* operator->() const;   // 0x00000001431F2580
        void* a00[3];
    };
    struct Map
    {
        ConstIterator find(const Name&) const;   // 0x00000001431F60A0
        ConstIterator end() const;   // 0x00000001431F5DF0
        void* a00[2];
    };
    struct Header
    {
        const TypedAttribute<std::string>* sub_0000000143846400(const char*) const;
        Map _map;
    };
}
// 0x0000000143846400
const Imf::TypedAttribute<std::string>* Imf::Header::sub_0000000143846400(const char* name) const
{
    ConstIterator i = _map.find(name);
    return (i == _map.end()) ? 0 : dynamic_cast<const TypedAttribute<std::string>*>(i->second);
}
