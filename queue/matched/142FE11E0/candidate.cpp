// iblis: std:c++17

struct Zone
{
    Zone(void*, bool);   // 0x000000014033A3B0
    ~Zone();   // 0x000000014033AAB0
    void* a00[2];
};
struct Name
{
    Name(const char*);   // 0x0000000141FC0A90
    const char* p;
    int n;
};
Name MakeName(const char*);   // 0x0000000141BBBBD0
struct Id
{
    void Set(const char*);   // 0x0000000141ABBFC0
    int n;
};
struct Header
{
    Header();   // 0x0000000142FE3270
    unsigned char n00;
    int n04;
    int n08;
};
struct Context
{
    Context(void*, int);   // 0x0000000141AF2170
    ~Context();   // 0x0000000141AF6220
    void* a00[3];
};
struct Effect
{
    Effect(Effect&&);   // 0x0000000141AF1770
    ~Effect();   // 0x0000000141A72100
    Effect& operator=(Effect&&);   // 0x0000000141AF6C30
    void* p;
};
Effect Load(const char*, const Header&, void*, const Name&);   // 0x0000000141ACA9C0
Effect LoadFrom(Context&, const char*, const Header&, void*, const Name&);   // 0x0000000141ACA610
bool IsNull(const Effect&, void*);   // 0x0000000141AF7320
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool IsNotNull(const Effect&, void*);   // 0x00000001412D3C30
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Ref
{
    bool Empty(void*);   // 0x0000000141AF72D0
    void* p;
};
struct Variant
{
    Ref ref;
};
struct VariantIterator
{
    bool operator!=(const VariantIterator&) const;   // 0x00000001426EEBC0
    VariantIterator& operator++();   // 0x00000001426EEF70
    Variant& operator*() const;   // 0x00000001426EEEB0
    void* a00[2];
};
struct VariantRange
{
    VariantIterator begin();   // 0x00000001426F0610
    VariantIterator end();   // 0x00000001426F06A0
};
struct FieldId
{
    bool operator==(const Id&);   // 0x0000000141A5C580
    int n;
};
struct Field
{
    FieldId id;
};
struct FieldIterator
{
    bool operator!=(const FieldIterator&) const;   // 0x0000000142FE34A0
    FieldIterator& operator++();   // 0x0000000142FE3750
    Field& operator*() const;   // 0x0000000142FE3550
    void* a00[2];
};
struct FieldRange
{
    FieldIterator begin();   // 0x0000000142FE4CA0
    FieldIterator end();   // 0x0000000142FE4E10
};
struct Definition
{
    char _unk0x00[0x10];
    FieldRange fields;                  // 0x10
};
struct Attributes
{
    char _unk0x00[0x48];
    VariantRange variants;              // 0x48
};
struct Renderer1410249B0
{
    char _unk0x00[0x2F];
    unsigned char n2F;                  // 0x2F
};
extern char g_0000000147C043A0[];   // 0x0000000147C043A0
extern char g_0000000147C043C8[];   // 0x0000000147C043C8
extern void* g_000000014AF7FB48;   // 0x000000014AF7FB48
Renderer1410249B0* sub_00000001410249B0(void*);   // 0x00000001410249B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_00000001413AF190();   // 0x00000001413AF190
void* sub_0000000141A73540(void*);   // 0x0000000141A73540
Attributes* sub_0000000141AFA500(void*);   // 0x0000000141AFA500
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000141B069C0(void*);   // 0x0000000141B069C0
void* sub_0000000141B06FA0(void*);   // 0x0000000141B06FA0
Definition* sub_0000000141B0CC00(void*);   // 0x0000000141B0CC00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000141C90920(void*);   // 0x0000000141C90920
void* sub_0000000142B78350();   // 0x0000000142B78350
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142FE1160(void*, int);   // 0x0000000142FE1160
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x0000000142FE11E0
Effect LoadParticleEffect(const char* name, void* pack, unsigned long long arg)
{
    Zone zone(g_0000000147C043A0, true);
    Header header;
    header.n00 = 0;
    const char* platform = "PC";
    unsigned char type = sub_00000001410249B0(sub_0000000142B78350())->n2F;
    switch (type)
    {
    case 1:
        platform = "Switch";
        break;
    case 2:
        platform = "PS4";
        break;
    case 4:
        platform = "PS5";
        break;
    }
    Context context(pack, (int)arg);
    Effect effect(!pack ? Load(name, header, g_000000014AF7FB48, MakeName(platform)) : LoadFrom(context, name, header, g_000000014AF7FB48, MakeName(platform)));
    if (IsNull(effect, 0))
    {
        effect = !pack ? Load(name, header, g_000000014AF7FB48, "PC") : LoadFrom(context, name, header, g_000000014AF7FB48, "PC");
    }
    if (IsNotNull(effect, 0))
    {
        Zone inner(g_0000000147C043C8, true);
        Id colorVariantIndex;
        sub_00000001413AF190();
        colorVariantIndex.Set("ColorVariantIndex");
        Id targetBone;
        sub_00000001413AF190();
        targetBone.Set("TargetBone");
        int count = 0;
        void* attributes = sub_0000000141B069C0(sub_0000000141A73540(&effect));
        for (Variant& variant : sub_0000000141AFA500(attributes)->variants)
        {
            int index = count;
            ++count;
            if (index == 0)
            {
                continue;
            }
            if (variant.ref.Empty(0))
            {
                continue;
            }
            void* node = sub_0000000141B06FA0(&variant.ref);
            void* flags = sub_0000000141C90920(node);
            void* target = flags;
            for (Field& field : sub_0000000141B0CC00(node)->fields)
            {
                if (field.id == colorVariantIndex || field.id == targetBone)
                {
                    sub_0000000142FE1160(target, 16);
                    break;
                }
            }
        }
    }
    return effect;
}
