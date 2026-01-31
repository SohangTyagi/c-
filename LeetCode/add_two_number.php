<?php

function twoSum($l1, $l2)
{
    $map = [];

    for ($i = 0; $i < count($l1); $i++) {
        $sum = $l1[$i] + $l2[$i];
    }

    return [];
}

$l1 = [2, 4, 3];
$l2 = [5, 6, 4];
print_r(twoSum($l1, $l2));
