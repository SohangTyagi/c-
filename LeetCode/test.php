<?php

function twoSum($array, $target)
    {
        $map = [];

        for ($i = 0; $i < count($array); $i++) {
            $complement = $target - $array[$i];

            if (isset($map[$complement])) {
                return [$map[$complement], $i];
            }
            $map[$array[$i]] = $i;
        }

        return [];
    }

$array = [2, 4, 5, 6, 6];
$target = 10;

print_r(twoSum($array, $target));
