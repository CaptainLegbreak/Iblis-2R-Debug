// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
struct QueuedVisibilityChangeComponent
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

namespace std { [[noreturn]] void __cdecl _Xlength_error(const char* szMessage); }   // 0x00000001439F4770

template<> entt::basic_sparse_set<entt::entity>::page_type& entt::basic_sparse_set<entt::entity>::assure(const std::size_t nPosition);   // 0x0000000141077480
template<> template<> entt::storage_traits<entt::entity, QueuedVisibilityChangeComponent>::storage_type* entt::basic_registry<entt::entity>::assure<QueuedVisibilityChangeComponent>();   // 0x00000001410DD270

// EnTT 3.6 (MIT): gives an entity a component with its default values, or puts them back when it has one.
template decltype(auto)
// 0x00000001410E9780
entt::basic_registry<entt::entity>::emplace_or_replace<QueuedVisibilityChangeComponent>(const entt::entity nEntity);
