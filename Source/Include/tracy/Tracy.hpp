#pragma once
// The profiler's zones, as the Debug program has them (tracy, https://github.com/wolfpld/tracy). ZoneScoped times the block it stands in. Each
// zone has a record with the function's whole signature, its name, its file and its line; the checker compares the record, so a function that
// says ZoneScoped has Blizzard's own signature.
namespace tracy
{
struct SourceLocationData
{
    const char* name;                       // 0x00
    const char* function;                   // 0x08
    const char* file;                       // 0x10
    unsigned int line;                      // 0x18
    unsigned int color;                     // 0x1C
};
class ScopedZone
{
public:
    ScopedZone(const SourceLocationData* srcloc, bool is_active = true);   // 0x000000014033A3B0
    ~ScopedZone();                          // 0x000000014033AAB0
    void Text(const char* txt, unsigned long long size);   // 0x000000014069E5D0

private:
    const bool m_active;                    // 0x00
    unsigned long long m_connectionId;      // 0x08
};
}
#define TracyConcat(x, y) TracyConcatIndirect(x, y)
#define TracyConcatIndirect(x, y) x##y
#define ZoneNamedNC(varname, name, color, active) \
    static constexpr tracy::SourceLocationData TracyConcat(__tracy_source_location, __LINE__){ name, __FUNCTION__, __FILE__, (unsigned int)__LINE__, color }; \
    tracy::ScopedZone varname(&TracyConcat(__tracy_source_location, __LINE__), active)
#define ZoneScoped ZoneNamedNC(___tracy_scoped_zone, __FUNCSIG__, 0, true)
#define ZoneScopedC(color) ZoneNamedNC(___tracy_scoped_zone, nullptr, color, true)
#define ZoneScopedN(name) ZoneNamedNC(___tracy_scoped_zone, name, 0, true)
#define ZoneScopedNC(name, color) ZoneNamedNC(___tracy_scoped_zone, name, color, true)
#define ZoneText(txt, size) ___tracy_scoped_zone.Text(txt, size)
