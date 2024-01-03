cmake_minimum_required(VERSION 3.26)
project(the_village_hero)

set(CMAKE_CXX_STANDARD 14)

add_executable(the_village_hero
        main.cpp
        class/Item.cpp
        class/Item.h
        class/item/Weapon.cpp
        class/item/Weapon.h
        class/item/Armor.cpp
        class/item/Armor.h
        class/item/Armors/Helmet.cpp
        class/item/Armors/Helmet.h
        class/item/Armors/Chestplate.cpp
        class/item/Armors/Chestplate.h
        class/item/Armors/Pants.cpp
        class/item/Armors/Pants.h
        class/item/Armors/Boots.cpp
        class/item/Armors/Boots.h
        class/item/Armors/Shield.cpp
        class/item/Armors/Shield.h
        class/item/Weapons/Bow.cpp
        class/item/Weapons/Bow.h
        class/item/Weapons/Sword.cpp
        class/item/Weapons/Sword.h
        class/item/Weapons/Axe.cpp
        class/item/Weapons/Axe.h
        class/item/Weapons/MagicWand.cpp
        class/item/Weapons/MagicWand.h
        class/item/Weapons/Mace.cpp
        class/item/Weapons/Mace.h
        class/item/Weapons/Dagger.cpp
        class/item/Weapons/Dagger.h
        class/Statistics.h
        class/Creature.cpp
        class/Creature.h
)
