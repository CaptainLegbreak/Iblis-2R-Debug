// iblis: std:c++17
#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

struct First_1404C4410
{
    int a00[4];
};
struct Second_1404C4410
{
    int a00[5];
};
using View_1404C4410 = entt::basic_view<entt::entity, entt::exclude_t<>, First_1404C4410, Second_1404C4410>;

// The iterator of a view without a smallest pool: the library's default constructor.
View_1404C4410::iterator sub_00000001404C5410();

// non-original: the library's own body, given again only to have it inlined and to name the default constructor


struct Each_1404C4410
{
    View_1404C4410 tView;                   // 0x00

    View_1404C4410::iterator First() const;
};

// The first entity that has both components.
// 0x0000000140F87850
View_1404C4410::iterator Each_1404C4410::First() const
{
    return tView.begin();   // 0x0000000140F87680
}
